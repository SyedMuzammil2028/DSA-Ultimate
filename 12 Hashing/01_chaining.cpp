#include <iostream>
using namespace std;

class Node{
    public:
    int key;
    Node *next;
    Node(int val){
        key = val;
        next = NULL;
    }
};

class Hashing{
    public:
    Node *table[10];
    int size;
    Hashing(){
        size = 10;
        for (int i = 0; i < size; i++) {
            table[i] = NULL;
        }        
    }

    int HashingFunction(int key){
        return key % size;
    }

    void insert(int key){
        int index = HashingFunction(key);
        Node *newNode = new Node(key);

        if ( table[index] == NULL)
        {
            table[index] = newNode;
        } else {
            Node *temp = table[index];
            while ( temp -> next != NULL)
            {
                temp = temp -> next;
            }
            temp -> next = newNode;
        }
    }

    bool search(int key){
        int index = HashingFunction(key);
        Node *temp = table[index];
            while ( temp != NULL)
            {
                if (temp -> key == key)
                {
                    return true;    
                }
                temp = temp -> next;
            }
            return false;
    }
  
    void display(){
        for (int i = 0; i < size; i++) 
        {
            cout << i << ": ";
            Node *temp = table[i];
                while ( temp != NULL)
                {
                    cout << temp->key << " -> ";
                    temp = temp -> next;
                }
            cout << "NULL\n";
        }     
    }
        
};

int main() {
    Hashing ht;

    ht.insert(15);
    ht.insert(25);
    ht.insert(35);
    ht.insert(7);
    ht.insert(17);
    ht.insert(27);

    cout << "\nHash Table:\n";
    ht.display();

    cout << "\nSearching 27: ";
    if (ht.search(17)) cout << "Found";
    else cout << "Not Found";

    cout << "\nSearching 99: ";
    if (ht.search(99)) cout << "Found";
    else cout << "Not Found";

    return 0;


}