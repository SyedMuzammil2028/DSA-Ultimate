// Task 1: Emergency Undo System Using Stack (Array Implementation)
// You&#39;re developing a basic text editor that allows users to undo their actions. Implement a stack
// using arrays to simulate an Undo feature where each action (e.g., &quot;typed letter&quot;, &quot;deleted word&quot;)
// is stored in the stack.
// Requirements:
//  Implement push and pop functions.
//  Simulate at least 5 different user actions.
//  Allow the user to undo the last 3 actions using the stack.

#include <iostream>
using namespace std;
#define MAX 5

class Stack {
public:
    int top;
    string arr[MAX];

    Stack() {
        top = -1;
    }

    bool push(string val) {
        if (top >= MAX - 1) {
            cout << "Stack is full (cannot store more actions)\n";
            return false;
        }
        arr[++top] = val;
        cout << "Action performed: " << val << endl;
        return true;
    }

    string pop() {
        if (top < 0) {
            cout << "No more actions to undo!\n";
            return "";
        }
        string action = arr[top--];
        // cout << "Undoing: " << action << endl;
        return action;
    }

    void peek() {
        if (top < 0) {
            cout << "No recent action.\n";
            return;
        }
        cout << "Most recent action: " << arr[top] << endl;
    }

    bool isempty() {
        return top == -1;
    }
};

int main() {
    Stack undoStack;

    undoStack.push("Typed letter 'A'");
    undoStack.push("Deleted word 'Hello'");
    undoStack.push("Moved cursor back");
    undoStack.push("Typed letter 'B'");
    undoStack.push("Saved file");

    cout << endl;
    undoStack.peek(); 

    cout << "\n--- Undoing last 3 actions ---\n";
    for (int i = 0; i < 3; i++) {
         cout << "Undoing: " << undoStack.pop() << endl;
    }

    cout << "\nRemaining actions in stack:\n";
    while (!undoStack.isempty()) {
        cout << undoStack.pop() << endl;
    }

    return 0;
}
