#include <iostream>
using namespace std;

class DoubleHashing {
public:
    int *table;
    int size;
    int count;
    int prime;  // used for second hash

    DoubleHashing(int s = 10) {
        size = s;
        prime = 7;      // must be < size
        count = 0;

        table = new int[size];
        for (int i = 0; i < size; i++)
            table[i] = -1;
    }

    // First hash function
    int h1(int key) {
        return key % size;
    }

    // Second hash function
    int h2(int key) {
        return prime - (key % prime);
    }

    void insert(int key) {
        if (count == size) {
            cout << "Hash Table Full! Cannot insert " << key << endl;
            return;
        }

        int index1 = h1(key);
        int index2 = h2(key);

        for (int i = 0; i < size; i++) {
            int newIndex = (index1 + i * index2) % size;

            if (table[newIndex] == -1 || table[newIndex] == -2) {
                table[newIndex] = key;
                count++;
                return;
            }
        }

        cout << "Could not insert key (no empty space found)\n";
    }

    bool search(int key) {
        int index1 = h1(key);
        int index2 = h2(key);

        for (int i = 0; i < size; i++) {
            int newIndex = (index1 + i * index2) % size;

            if (table[newIndex] == key)
                return true;

            if (table[newIndex] == -1)
                return false;
        }
        return false;
    }

    void remove(int key) {
        int index1 = h1(key);
        int index2 = h2(key);

        for (int i = 0; i < size; i++) {
            int newIndex = (index1 + i * index2) % size;

            if (table[newIndex] == key) {
                table[newIndex] = -2;  // mark as deleted
                cout << "Deleted " << key << endl;
                return;
            }

            if (table[newIndex] == -1) {
                cout << "Key not found.\n";
                return;
            }
        }
        cout << "Key not found.\n";
    }

    void display() {
        cout << "\nIndex\tValue\n";
        for (int i = 0; i < size; i++)
            cout << i << "\t" << table[i] << endl;
    }
};

int main() {
    DoubleHashing ht;

    ht.insert(92);
    ht.insert(62);
    ht.insert(45);
    ht.insert(117);
    ht.insert(85);
    ht.insert(15);

    ht.display();

    cout << "\nSearch 45: " << (ht.search(45) ? "Found" : "Not Found");
    cout << "\nSearch 100: " << (ht.search(100) ? "Found" : "Not Found");

    cout << "\n\nRemoving 117...\n";
    ht.remove(117);
    ht.display();

    return 0;
}
