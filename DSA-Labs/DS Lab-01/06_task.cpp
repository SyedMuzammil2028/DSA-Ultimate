// Task 6: Class with Dynamic Memory (Shallow Copy) 
// ● Create a class Exam with a dynamically allocated character array to store studentName. 
// ● Implement constructor and destructor. 
// ● Implement a method to set a student name and display it. 
// ● Test creating an object and copying it using default copy constructor (shallow copy). 
// ● Observe and explain potential issues.

#include <iostream>
#include <cstring>
using namespace std;

class Exam {
public:
    char *name;
    Exam(){
        cout << "Welcome Student\n";
    }
    void set_name(char *input){
        name = new char[strlen(input)+1];
        strcpy(name,input);
    }
    void display_name(){
        cout << "Student name: " << name << endl;
    }
    ~Exam(){
        delete[] name;
    };
};

int main() {
    Exam s1;
    s1.set_name("Muzammil");
    s1.display_name();

    Exam s2 = s1;
    cout << "\nAfter copying" << endl;
    s2.display_name();

    return 0;
}
