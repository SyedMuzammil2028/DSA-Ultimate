// / Task 1: 
// ● // Make an hash table that uses chaining to handle collisions using Link List. 
// ● // implement insert operation only for the data set 
// ● // [52,65,13,76,112,33] 
// ● // Hint: struct Node 
// ● // { 
// ● //  int key;   
// ● //  int value; 
// ● //  Node* next; 
// ● // };

#include <iostream>
using namespace std;

class Node{
    public:
        int val;
        Node *next;
        Node(int key){
            val = key;
            next = NULL;
        }
};

class Hashtable{
    public:
    int size;
    Node *table[10];
    Hashtable(){
        size = 10;
        for (int i = 0; i < size; i++)
        {
            table[i] = NULL;
        }
    }

    int hashfunction(int key){
        return key % size;
    }

    void insert(int key){
        int index = hashfunction(key);
        Node *newNode = new Node(key);

        if (table[index] == NULL){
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
        int index = hashfunction(key);
        Node *temp = table[index] ;


            while ( temp  != NULL)
            {   
                if ( temp -> val == key)
                {
                    cout << " key found";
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
                    cout << temp->val << " -> ";
                    temp = temp -> next;
                }
            cout << "NULL\n";

        }
        
    }
};

int main() {
    Hashtable ht;

    ht.insert(15);
    ht.insert(25);
    ht.insert(35);
    ht.insert(5);
    ht.insert(17);

    cout << "Hash Table:\n";
    ht.display();

    cout << "\nSearching 25: ";
    if (ht.search(25))
    {
        cout << "Found";
    } else {
        cout << "Not Found";
    }
    
    cout << "\nSearching 23: ";
    if (ht.search(23))
    {
        cout << "Found";
    } else {
        cout << "Not Found";
    }



    return 0;
}