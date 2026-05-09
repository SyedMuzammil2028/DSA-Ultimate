#include <iostream>
using namespace std;

class Hashing{
    public:
    int* table;
    int size;
    int count = 0;
    Hashing(int s = 5){
        size = s;
        table = new int[size];
        for (int i = 0; i < size; i++) {
            table[i] = -1;
        }        
    }

    int HashingFunction(int key){
        return key % size;
    }

    void insert(int key){

        if ((count + 1.0)/size > 0.7)
        {
            rehashing();
        }
        int index = HashingFunction(key);
    
        for (int i = 0; i < size; i++)
        {
            int newIndex = (index + i) % size;
            if (table[newIndex] == -1)
            {
                table[newIndex] = key;
                count++;
                return;
            }      
        }
    }


    void rehashing(){
        int oldsize = size;
        int* oldtable = table;

        this->size = this->size * 2;
        table = new int[size];

        for (int i = 0; i < size; i++) {
            table[i] = -1;
        } 

        count = 0;

        for (int i = 0; i < oldsize; i++) {
            if (oldtable[i] != -1)
                insert(oldtable[i]);
        } 

        delete [] oldtable;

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

    ht.insert(10);
    ht.insert(20);
    ht.insert(30);
    ht.insert(40);
    ht.insert(50);
    ht.insert(60);  // triggers rehashing

    ht.display();
    return 0;
}