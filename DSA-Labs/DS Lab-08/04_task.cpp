// Traverse the Binary Tree
// In Task 1: Traverse the Binary Tree, the objective is to implement and perform different tree
// traversal methods to visit all the nodes of the binary tree created in Task 1. The main traversals
// we&#39;ll focus on are in-order (only: Left-Root-Right) traversal, each of which visits the nodes in a
// different order.
// 1. In-order Traversal: In this method, you first traverse the left subtree, then visit the
// node, and finally traverse the right subtree. The order of operations for in-order is:
// Traverse Left → Visit Node → Traverse Right. In-order traversal is particularly useful
// for binary search trees (BSTs), as it visits the nodes in ascending order.
// For this task, implement these three traversal method within the BinaryTree class that was
// created in Task 1. Traversal method should be implemented as a recursive function that explores
// the tree starting from the root and following the order specified for each traversal type. After
// implementing the method, call the traversal functions on the binary tree, and print the results to
// see how the nodes are visited.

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

    void inorder(Node* root){
        if ( root== NULL) {
            return;
        }
        inorder(root -> left);
        cout << root-> data << " ";
        inorder(root -> right);        
    }

    void preorder(Node* root){
        if ( root== NULL) {
            return;
        }
        cout << root-> data << " ";
        inorder(root -> left);
        inorder(root -> right);        
    }

    void posorder(Node* root){
        if ( root== NULL) {
            return;
        }
        inorder(root -> left);
        inorder(root -> right);        
        cout << root-> data << " ";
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

     cout << "Inorder Traversal (Left-Root-Right): ";
    b.inorder(root);
    cout << endl;

    cout << "Preorder Traversal (Root-Left-Right): ";
    b.preorder(root);
    cout << endl;

    cout << "Postorder Traversal (Left-Right-Root): ";
    b.posorder(root);
    cout << endl;

    return 0;
}