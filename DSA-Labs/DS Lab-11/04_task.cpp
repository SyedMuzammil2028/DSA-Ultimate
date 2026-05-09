#include <iostream>
using namespace std;

class Hashing{
    public:
    int *table;
    int size;
    int count =0 ;
    Hashing(){
        size = 10;
        table = new int[size];
        for (int i = 0; i < size; i++) {
            table[i] = -1;
        }        
    }

    int HashingFunction(int key){
        return key % size;
    }

    void insert(int key){

        if ( (count+0.1)/size >0.7)
        {
            rehsahing();
        }
        
        int index = HashingFunction(key);  
       
        for (int i = 0; i < size; i++)
        {
            int newindex = (index + i) % size;
            if ( table[newindex] == -1)
            {
                table[newindex] = key;
                count++;
                return;
            }
        }
        cout << "the tabel is fulll";
    }

    void rehsahing(){
        int oldsize= size;
        int *oldtable = table;

        int size = size * 2;
         table = new int [size];
        for (int i = 0; i < size; i++)
        {
              table[i] = -1;
        }

         count = 0;

        for (int i = 0; i < oldsize; i++)
        {
            if ( oldtable[i] != -1)
            {
                insert(oldtable[i]);
            }
        }
        delete [] oldtable;
    }
    

    bool search(int key){
        int index = HashingFunction(key);
        for (int i = 0; i < size; i++)
        {
            int newIndex = (index + i) % size;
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