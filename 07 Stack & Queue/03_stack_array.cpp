#include <iostream>

class Stack {

public:
    int *array;
    int top;
    int capacity;

public:

    Stack(int capacity) {
        this->capacity = capacity;
        array = new int[capacity];
        top = -1;

    }

    void push(int element) {
        if (top == capacity - 1) {
            std::cout << "Stack is full. Cannot push element.\n";
        } else {
            top++;
            array[top] = element;
            std::cout << "Pushed element: " << element << std::endl;
        }
    }

    int pop() {
        if (top == -1) {
            std::cout << "Stack is empty. Cannot pop element.\n";
            return -1;

        } else {
            int poppedElement = array[top];
            top--;
            std::cout << "Popped element: " << poppedElement << std::endl;
            return poppedElement;
        }
    }

    int peek() {
        if (top == -1) {
            std::cout << "Stack is empty. No element to peek.\n";
            return -1;
        } else {
            std::cout << "Peeked element: " << array[top] << std::endl;
            return array[top];
        }
    }

    bool isEmpty() {
        return (top == -1);
    }

    ~Stack() {
        delete[] array;
    }
};

int main() {

    Stack stack(5);

    stack.push(10);
    stack.push(20);
    stack.push(30);
    stack.pop();

    stack.push(40);
    stack.push(50);

    stack.pop();
    stack.pop();
    stack.pop();
    stack.pop();
    return 0;

}