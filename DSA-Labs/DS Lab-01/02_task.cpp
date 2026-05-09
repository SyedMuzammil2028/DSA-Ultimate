// Task 2: Parameterized Constructor
// Extend the Student class with a parameterized constructor to initialize name. 
// ● Create two objects: one using default constructor and one using parameterized constructor 
// with your name. 
// ● Print both names

#include <iostream>
using namespace std;

class student {
public:
string name;
    student(){
        name = "Qasim";
    }
    student(string name){
        this->name = name;
    }
};

int main() {
    student s1;
    student s2("Muzammil");
    cout << "Student-1 name: " << s1.name << endl;
    cout << "Student-2 name: " << s2.name << endl;

    return 0;
}