// //Task 2:  
// ● //Make an hash table that uses "Quadratic Probing" to handle collisions. 
// ● //implement insert & search operations for the given data set. 
// ● //[92,62,45,117,85,15] 
// ● //Hint:  
// ● // * H (k) = k mod 10 
// ● // * H’(k,i) = [H(k)+i^2] mod 10

#include <iostream>
using namespace std;

class Hashtable{
    public:
    int size;
    int table[10];
    Hashtable(){
        size = 10;
        for (int i = 0; i < size; i++)
        {
            table[i] = -1;
        }
    }

    int hashfunction(int key){
        return key % size;
    }

    void insert(int key){
        int index = hashfunction(key);  
       
        for (int i = 0; i < size; i++)
        {
            int newindex = (index + i*i) % size;
            if ( table[newindex] == -1)
            {
                table[newindex] = key;
                return;
            }
        }
        cout << "the tabel is fulll";
    }

    bool search(int key){
        int index = hashfunction(key);
       
        for (int i = 0; i < size; i++)
        {
            int newindex = (index + i*i) % size;
            if ( table[newindex] == key)
            {
                return true;
            }
            
            if ( table[newindex] == -1)
            {
                return false;
            }
        }
         return false;
        }

    void remove(int key){
        int index = hashfunction(key);
       
        for (int i = 0; i < size; i++)
        {
            int newindex = (index + i*i) % size;
            if ( table[newindex] == key)
            {
                table[newindex] = -2;
                cout << "deleted";
                return;
            }
            
            if ( table[newindex] == -1)
            {
                cout << "Empty";
                return;
            }
        }
        }


    void display(){
        cout << "Index  Value\n";
        for (int i = 0; i < size; i++) {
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
    cout << (ht.search(25) ? "Found" : "Not Found");

    cout << "\nSearching 23: ";
    cout << (ht.search(23) ? "Found" : "Not Found");

    return 0;
}