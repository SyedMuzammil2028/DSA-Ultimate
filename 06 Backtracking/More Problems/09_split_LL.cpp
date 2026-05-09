#include <iostream>
using namespace std;

// Node class for linked list
class Node {
public:
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

// LinkedList class
class LinkedList {
public:
    Node* head;
    LinkedList() {
        head = NULL;
    }

    // Insert at end
    void insert(int val) {
        Node* newNode = new Node(val);
        if (head == NULL) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
    }

    // Display list
    void display() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    // Sort list manually (Bubble Sort)
    void sortList() {
        if (head == NULL)
            return;

        for (Node* i = head; i != NULL; i = i->next) {
            for (Node* j = i->next; j != NULL; j = j->next) {
                if (i->data > j->data) {
                    int temp = i->data;
                    i->data = j->data;
                    j->data = temp;
                }
            }
        }
    }
};

int main() {
    LinkedList mainList, lowerList, higherList;

    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " values: ";
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;
        mainList.insert(val);
    }

    int x;
    cout << "Enter value to split by: ";
    cin >> x;

    // Split into two lists
    Node* temp = mainList.head;
    while (temp != NULL) {
        if (temp->data < x)
            lowerList.insert(temp->data);
        else
            higherList.insert(temp->data);
        temp = temp->next;
    }

    // Sort both lists manually
    lowerList.sortList();
    higherList.sortList();

    cout << "\nList with values < " << x << ": ";
    lowerList.display();

    cout << "List with values >= " << x << ": ";
    higherList.display();

    return 0;
}