// Task 2: Create a Full Binary Tree: Implement a Full Binary Tree where each node has either 0
// or 2 children.
//  Define a tree structure that follows the rule of a Full Binary Tree. In this type of tree,
// every node must either have zero (leaf nodes) or two children (internal nodes). Your task
// is to put check that there should be no nodes with only one child.
//  Create a sample Full Binary Tree with at least 3 levels to demonstrate this property. An
// example structure might look like this:
// 1
// / \
// 2 3
// / \ / \
// 4 5 6 7

//  Ensure that no node has exactly one child, each internal node should have exactly two
// children, and all leaf nodes should have zero children.
//  Display the tree and label the nodes to emphasize the full binary tree property.

#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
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

    Node* createNode(int data) {
        return new Node(data);
    }

    // Function to check if the tree is a Full Binary Tree
    bool isFullBinaryTree(Node* root) {
        if (root == NULL)
            return true;

        // If it's a leaf node (no children)
        if (root->left == NULL && root->right == NULL)
            return true;

        // If both left and right are not NULL, check subtrees recursively
        if (root->left != NULL && root->right != NULL)
            return isFullBinaryTree(root->left) && isFullBinaryTree(root->right);

        // If only one child exists → not full
        return false;
    }

    // Display tree using Preorder traversal
    void display(Node* root) {
        if (root == NULL) return;
        cout << root->data << " ";
        display(root->left);
        display(root->right);
    }
};

int main() {
    BinaryTree tree;

    // Creating Full Binary Tree
    Node* root = tree.createNode(1);
    root->left = tree.createNode(2);
    root->right = tree.createNode(3);
    root->left->left = tree.createNode(4);
    root->left->right = tree.createNode(5);
    root->right->left = tree.createNode(6);
    root->right->right = tree.createNode(7);

    cout << "Tree (Preorder Traversal): ";
    tree.display(root);
    cout << endl;

    // Validate Full Binary Tree
    if (tree.isFullBinaryTree(root))
        cout << "This is a Full Binary Tree. (Each node has 0 or 2 children)\n";
    else
        cout << "This is NOT a Full Binary Tree.\n";

    return 0;
}
