#include <iostream>
using namespace std;
# define max 5

class stack{
    public:
    int arr[max];
    int top;

    stack(){
        top = -1;
    }

    bool push(int val){
        if (top >= max - 1) {
            cout << "Over flow stack\n";
            return false;
        }
        arr[++top] = val;
        return true;
    }

    int pop(){
        if (top < 0) {
            cout << "Empty stack\n";
            return 0;
        }
        int x = arr[top--];
        // cout << x << endl;
        return x;
    }

    int peek(){
        if (top < 0) {
            cout << "Empty stack\n";
            return 0;
        }
        int x = arr[top];
        cout << "Top -> " << x << endl;
    }

    bool isempty(){
        return top == -1;
    }
};

int main() {
    stack s1;
    s1.push(10);
    s1.push(20);
    s1.push(30);

    s1.peek();

    // s1.pop();
    // s1.pop();
    // s1.pop();

    while (!s1.isempty()) {
        cout << s1.pop() << endl;
    }
    
    return 0;
}