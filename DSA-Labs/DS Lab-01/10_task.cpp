// Task 10: Rule of Three Demo with Box Class 
// ● Create a Box class that dynamically allocates an integer. 
// ● Implement constructor, destructor, copy constructor, and copy assignment operator (Rule 
// of Three). 
// ● Write test cases to show behavior of deep copy (change one object and verify the other 
// stays unchanged). 
 
#include <iostream>
#include <cstring>
using namespace std;

class Box {
public:
    int *value;

    Box(int n = 0) {
        value = new int(n);
        cout << "Constructor called, value = " << *value << endl;
    }

    Box(const Box &other) { 
        value = new int(*other.value);
         cout << "Copy constructor called, value = " << *value << endl;
    }

    Box& operator=(const Box &other) { 
        value = new int(*other.value);
        cout << "Copy assignment operator called, value = " << *value << endl;
    }

    void setBoxValue(int val) {
        *value = val;
    }

    void display() {
        cout << "Box value = " << *value << endl;
    }

    ~Box() {
        cout << "Destructor called, freeing value = " << *value << endl;
        delete value;
    }
};

int main() {
    Box b1(10);
    b1.display();

    Box b2 = b1; // copy const
    b2.display();

    Box b3;
    b3 = b1; // assignment const
    b3.display();

    b2.setBoxValue(99);
    cout << "b1: "; b1.display(); 
    cout << "b2: "; b2.display(); 

    b3.setBoxValue(77);
    cout << "b1: "; b1.display(); 
    cout << "b3: "; b3.display(); 

    return 0;
}
