// Task 9: Implement Copy Assignment Operator 
// ● Implement the copy assignment operator in the Exam class to handle assignment between 
// objects correctly (deep copy). 
// ● Test assigning one object to another and verify independent copies.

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
        cout << "Object is deleted" << endl;
    };

    Exam& operator=(const Exam &other ){
        name = new char[strlen(other.name)+1];
        strcpy(name,other.name);
        cout << "Copy constructor called (deep copy)" << endl;
    }
};

int main() {
    Exam s1;
    s1.set_name("Muzammil");
    s1.display_name();

    Exam s2;
    s2 = s1;
    cout << "\nAfter assignment" << endl;
    s2.display_name();

    s2.set_name("Ali");  
    cout << "\nAfter modifying s2" << endl;
    s1.display_name();  
    s2.display_name(); 

    return 0;
}