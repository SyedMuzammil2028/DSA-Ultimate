#include <iostream>
using namespace std;

class Hashing{
    public:
    int table[10];
    int size;
    Hashing(){
        size = 10;
        for (int i = 0; i < size; i++) {
            table[i] = -1;
        }        
    }

    int HashingFunction(int key){
        return key % size;
    }

    void insert(int key){
        int index = HashingFunction(key);

        if ( table[index] == -1)
        {
            table[index] = key;
        } else {
            for (int i = 1; i < size; i++)
            {
                int newIndex = (index + i*i) % size;
                if (table[newIndex] == -1)
                {
                    table[newIndex] = key;
                    return;
                }      
            }
        cout << "Hash Table is full! Cannot insert " << key << endl;    
        }
    }

    bool search(int key){
        int index = HashingFunction(key);
        for (int i = 0; i < size; i++)
        {
            int newIndex = (index + i*i) % size;
                if (table[newIndex] == key)
                {
                    return true;
                } 
        }
        return false;            
    }

     void display() {
        cout << "Index  Value\n";
        for (int i = 0; i < size; i++) {
            cout << i << "\t" << table[i] << endl;
        }
    }
};


int main() {
    Hashing ht;

    ht.insert(15);
    ht.insert(25);  // collision at 5 ? try 5+1²=6
    ht.insert(35);  // collision at 5 and 6 ? try 5+2²=9
    ht.insert(7);   // no collision
    ht.insert(17);  // collision at 7 ? try 7+1²=8
    ht.insert(27);  // collision at 7,8 ? try 7+2²=11%10=1

    cout << "\nHash Table:\n";
    ht.display();

    cout << "\nSearching 17: ";
    if (ht.search(17)) cout << "Found";
    else cout << "Not Found";

    cout << "\nSearching 99: ";
    if (ht.search(99)) cout << "Found";
    else cout << "Not Found";

    return 0;


}