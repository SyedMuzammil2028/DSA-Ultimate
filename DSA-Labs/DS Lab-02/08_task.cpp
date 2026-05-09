// Task 8: Student Marks Analyzer (Task 2 Simplified) 
// Objective: 
// • Create a dynamic 2D array of 5 students × 4 subjects. 
// • Input marks. 
// • Display: 
// o Total marks per student 
// o Average per subject 
// o Student with highest total marks

#include <iostream>
using namespace std;

int main() {
    int students=5, subjects=4;

    int** marks = new int*[students];
    for (int i = 0; i < students; i++){
        marks[i] = new int [subjects];
    }
    
    for (int i = 0; i < students; i++){
    cout << "Enter marks of student " << i+1 << ":\n";
        for (int j = 0; j < subjects; j++){
        cout << "Subject " << j+1 << ": ";
        cin >> marks[i][j];
        }
    }

    cout << "\nMarks of Students:\n";
    int total[students] = {0};

    for (int i = 0; i < students; i++){
        for (int j = 0; j < subjects; j++){
            total[i] += marks[i][j];
        } 
    cout << "\nTotal marks of student " << i+1 << ": " << total[i] << endl;
    
    float avg = (float)total[i]/subjects;
    cout << "Avg marks per subject : "<< avg << endl;
    }

    int max = total[0];
    int highest_index=0;
    for (int i = 1; i < students; i++){
        if ( total[i] > max){
            max = total[i];
            highest_index=i;
        }
    }

    cout << "\nStudent " << highest_index+1 << " has highest total marks: " << max;
    
    for (int i = 0; i < students; i++){
        delete[] marks[i];
    }
    delete[] marks;
    
    return 0;
}