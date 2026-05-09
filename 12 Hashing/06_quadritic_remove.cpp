#include <iostream>
using namespace std;

class Hashtable{
public:
    int size;
    int table[10];

    Hashtable(){
        size = 10;
        for (int i = 0; i < size; i++){
            table[i] = -1;  // -1 means empty slot
        }
    }

    int hashfunction(int key){
        return key % size;
    }

    void insert(int key){
        int index = hashfunction(key);

        for (int i = 0; i < size; i++){
            int newindex = (index + i*i) % size;

            if (table[newindex] == -1 || table[newindex] == -2){  
                table[newindex] = key;
                return;
            }
        }
        cout << "The table is full!\n";
    }

    bool search(int key){
        int index = hashfunction(key);

        for (int i = 0; i < size; i++){
            int newindex = (index + i*i) % size;

            if (table[newindex] == key){
                return true;
            }

            // Stop search early
            if (table[newindex] == -1){
                return false;
            }
        }
        return false;
    }

    void remove(int key){
        int index = hashfunction(key);

        for (int i = 0; i < size; i++){
            int newindex = (index + i*i) % size;

            if (table[newindex] == key){
                table[newindex] = -2;  // mark as deleted
                cout << "Deleted\n";
                return;
            }

            if (table[newindex] == -1){
                cout << "Key not found\n";
                return;
            }
        }
        cout << "Key not found\n";
    }

    void display(){
        cout << "Index  Value\n";
        for (int i = 0; i < size; i++){
            cout << i << "\t" << table[i] << endl;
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
    cout << (ht.search(25) ? "Found" : "Not Found") << endl;

    cout << "Searching 23: ";
    cout << (ht.search(23) ? "Found" : "Not Found") << endl;

    ht.remove(25);
    ht.display();

    return 0;
}
