// Task 3: Modify the Task 1, modify the hash table that uses rehashing approach "double hashing" to handle collisions. Implement insert, search & delete operations for the given dataset [25,98,205,11,45,97,78,52]
// Hint: 
// H1(k)= k mod 11
// H2(k) = 8 - (k mod 8)
// [H1(k) + H2(k)]%11

#include <iostream>
using namespace std;

class Hashing{
    public:
    int table[11];
    int size;
    Hashing(){
        size = 11;
        for (int i = 0; i < size; i++) {
            table[i] = -1;
        }        
    }

    int HashingFunction1(int key){
        return key % size;
    }

    int HashingFunction2(int key){
        return 8 - ( key % 8);
    }

    void insert(int key){
        int index1 = HashingFunction1(key);
        int index2 = HashingFunction2(key);

        for (int i = 0; i < size; i++)
        {
            int newindex = (index1 + i*index2) % size;
            if ( table[newindex] == -1)
            {
                table[newindex] = key;
                return;
            }
        }
        cout << "the tabel is fulll";
        cout << "Hash Table is full! Cannot insert " << key << endl;    
        }
    

    bool search(int key){
        int index1 = HashingFunction1(key);
        int index2 = HashingFunction2(key);
        for (int i = 0; i < size; i++)
        {
            int newindex = (index1 + i*index2) % size;
            
                if (table[newindex] == key)
                {
                    return true;
                } 

                if (table[newindex] == -1)
                {
                    return false;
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