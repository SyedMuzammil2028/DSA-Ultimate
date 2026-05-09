#include <iostream>
using namespace std;

// ---------- Node ----------
class Node {
public:
    int data;
    int priority; // Higher number = higher priority
    Node* next;

    Node(int d, int p) {
        data = d;
        priority = p;
        next = nullptr;
    }
};

// ---------- List ----------
class List {
private:
    Node* head;
    Node* tail;

public:
    List() {
        head = tail = nullptr;
    }

    // Insert node — higher priority nodes go before lower ones
    void insertPriority(int data, int priority) {
        Node* newNode = new Node(data, priority);

        // Case 1: list empty or new node has higher priority than head
        if (!head || head->priority < priority) {
            newNode->next = head;
            head = newNode;
            if (!tail) tail = newNode;
            return;
        }

        // Case 2: find correct place to insert
        Node* temp = head;
        while (temp->next && temp->next->priority >= priority)
            temp = temp->next;

        newNode->next = temp->next;
        temp->next = newNode;

        if (!newNode->next) tail = newNode;
    }

    // Make list circular (closed)
    void makeCircular() {
        if (head && tail)
            tail->next = head;
    }

    // Check if list is circular
    bool isCircular() {
        if (!head) return false;
        Node* temp = head->next;
        while (temp && temp != head)
            temp = temp->next;
        return temp == head;
    }

    // Copy circular list to open list
    List copyToOpen() {
        List newList;
        if (!head) return newList;

        Node* temp = head;
        do {
            newList.insertPriority(temp->data, temp->priority);
            temp = temp->next;
        } while (temp && temp != head);

        return newList;
    }

    // Count length
    int length() {
        int count = 0;
        Node* temp = head;
        while (temp) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    // Compare lengths of two lists
    static void compareLength(List& list1, List& list2) {
        int len1 = list1.length();
        int len2 = list2.length();

        if (len1 > len2)
            cout << "List 1 is longer (" << len1 << " nodes)\n";
        else if (len2 > len1)
            cout << "List 2 is longer (" << len2 << " nodes)\n";
        else
            cout << "Both lists have equal length (" << len1 << " nodes)\n";
    }

    // Display
    void display() {
        Node* temp = head;
        while (temp) {
            cout << "(" << temp->data << ", p=" << temp->priority << ") -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

// ---------- MAIN ----------
int main() {
    List list;

    // Example insertions
    list.insertPriority(10, 2);
    list.insertPriority(30, 1);
    list.insertPriority(20, 3);
    list.insertPriority(40, 2);
    list.insertPriority(50, 4);

    cout << "Priority List after insertions:\n";
    list.display();

    // Make circular
    list.makeCircular();
    cout << "\nIs list circular? " << (list.isCircular() ? "Yes" : "No") << "\n";

    // Copy circular to open list
    if (list.isCircular()) {
        List openList = list.copyToOpen();
        cout << "\nCopied Open List:\n";
        openList.display();

        List::compareLength(list, openList);
    }

    return 0;
}