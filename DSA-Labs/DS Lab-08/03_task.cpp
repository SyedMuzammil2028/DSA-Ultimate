// Task 3: Find the Height of a Binary Tree: Implement a function to calculate the height of a
// binary tree. This will tell you understand how deep the tree is from the root to the farthest leaf.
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

// Insert function (same as before)
Node* insert(Node* root, int data) {
    if (root == NULL) {
        return new Node(data);
    }
    if (data < root->data) {
        root->left = insert(root->left, data);
    } else {
        root->right = insert(root->right, data);
    }
    return root;
}

// Build BST from array
Node* buildBST(int arr[], int size) {
    Node* root = NULL;
    for (int i = 0; i < size; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}

// Inorder Traversal (Left - Root - Right)
void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

//  Function to calculate height of binary tree
int findHeight(Node* root) {
    if (root == NULL) {
        return 0; // Base case: empty tree
    }

    int leftHeight = findHeight(root->left);
    int rightHeight = findHeight(root->right);

    return 1 + max(leftHeight, rightHeight);
}

int main() {
    int arr[6] = {3, 2, 1, 5, 6, 4};

    Node* root = buildBST(arr, 6);

    cout << "Inorder Traversal: ";
    inorder(root);
    cout << endl;

    int height = findHeight(root);
    cout << "Height of Binary Tree: " << height << endl;

    return 0;
}
