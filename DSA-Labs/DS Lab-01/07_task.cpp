// Task 7: Implement Destructor 
// ● For the Exam class from Task 6, add a destructor to free dynamically allocated memory. 
// ● Create and destroy objects, and use debug print statements in destructor to observe when 
// memory is freed.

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