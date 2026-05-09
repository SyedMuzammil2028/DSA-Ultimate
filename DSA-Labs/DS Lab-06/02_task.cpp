// Task 2: Web Browser Back/Forward Navigation (Linked List Stack)
// Design a web browser history tracker that uses a linked list-based stack. Every time a user
// visits a new page, the URL is pushed onto the stack. The user should be able to go &quot;back&quot;
// through previously visited pages.
// Requirements:
//  Implement stack with singly linked list.
//  Include visitPage(), goBack(), and currentPage() functions.
//  Test it with a sequence of 7 pages.

#include <iostream>
using namespace std;

class Node {
    public:
    string data;
    Node *next;
    Node(string url){
        data = url;
        next = NULL;
    } 
};

class Stack {
    public:
    Node* top;
    Stack(){
        top = NULL;
    }

    void visitPage(string url){
        Node *n = new Node(url);
        n -> next = top;
        top = n;
        cout << "Visited: " << url << endl;
    }

    string goBack(){
        if (top == NULL) {
            cout << "Empty stack\n";
            return "";
        }
        Node *temp = top;
        top = top -> next;
        cout << "Going back from: " << temp->data << endl;
        string url = temp -> data;
        delete temp;
        return url;
    }

    string currentPage(){
        if (top == NULL) {
            cout << "No current page (history empty)\n";
            return "";
        }
         cout << "Current page: " << top->data << endl;
    }

    bool isempty(){
        return top == NULL;
    }

};

int main() {
   Stack history;

    history.visitPage("google.com");
    history.visitPage("youtube.com");
    history.visitPage("github.com");
    history.visitPage("linkedin.com");
    history.visitPage("stackoverflow.com");
    history.visitPage("medium.com");
    history.visitPage("fast.edu.pk");

    cout << endl;
    history.currentPage();

    cout << "\n--- Going Back ---\n";
    history.goBack();
    history.currentPage();

    history.goBack();
    history.currentPage();
    
    return 0;
}