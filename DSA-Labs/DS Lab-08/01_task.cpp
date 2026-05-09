// Task 1: Create a Binary Tree, the objective is to implement a basic binary tree structure with
// nodes. To begin, define a Node class that will represent a single node in the binary tree. This
// class should include three properties: Data, which stores the value of the node, Left, which is a
// pointer or reference to the left child of the node, and Right, which is a pointer or reference to the
// right child. Each node will represent a basic unit in the tree, and its left and right children will
// either point to another node or remain as None if there are no children, also ensure the tree
// maintains its properties (left &lt; root &lt; right).
// Next, define a BinaryTree class, which will represent the entire binary tree. This class should
// hold the root node of the tree, which is the starting point of all operations. Additionally, the
// BinaryTree class should have methods to manage the tree, such as methods for inserting nodes
// into the tree. Insertion could be implemented as a simple function that places nodes at
// appropriate positions. For now, the focus is on adding nodes manually to build the tree structure.
// Once the classes are defined, create an instance of the BinaryTree class and manually insert a
// few nodes to form a basic tree. Example is:
// 1
// / \
// 2 3
// / \ / \
// 4 5 6 7

#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

class BinaryTree {
    public:
    Node* root;

    BinaryTree() {
        root = NULL;
    }

    Node* insert(int data){
        return new Node(data);
    }
};

int main() {
    BinaryTree b;

    Node *root = b.insert(1);
    root->left = b.insert(2);
    root->right = b.insert(3);
    root->left->left = b.insert(4);
    root->left->right = b.insert(5);
    root->right->left = b.insert(6);
    root->right->right = b.insert(7);

    cout << "Root; " << root-> data<< endl;
    cout << "left child: " << root-> left-> data << endl;
    cout << "Right child: " << root-> right-> data<< endl;

    return 0;
}