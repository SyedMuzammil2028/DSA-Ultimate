#include <iostream>
using namespace std;

class Node {
	public:
    int key;
    Node* left;
    Node* right;
    int height;

    Node(int k) {
        key = k;
        left = NULL;
        right = NULL;
        height = 1;
    }
};

int height(Node* n) {
    if (n == NULL)
        return 0;
    else
        return n->height;
}

void updateHeight(Node* n) {
    if (n == NULL) return;

    int hl = height(n->left);
    int hr = height(n->right);

    if (hl > hr)
        n->height = hl + 1;
    else
        n->height = hr + 1;
}

int getBalance(Node* n) {
    if (n == NULL)
        return 0;

    return height(n->left) - height(n->right);
}

Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    updateHeight(y);
    updateHeight(x);

    return x;
}

Node* leftRotate(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    updateHeight(x);
    updateHeight(y);

    return y;
}

Node* insertNode(Node* node, int key) {

    if (node == NULL)
        return new Node(key);

    if (key < node->key)
        node->left = insertNode(node->left, key);
    else if (key > node->key)
        node->right = insertNode(node->right, key);
    else
        return node;

    updateHeight(node);

    int balance = getBalance(node);

    // LL
    if (balance > 1 && key < node->left->key)
        return rightRotate(node);

    // RR
    if (balance < -1 && key > node->right->key)
        return leftRotate(node);

    // LR
    if (balance > 1 && key > node->left->key) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // RL
    if (balance < -1 && key < node->right->key) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

Node* getIsSucesser(Node* root){
    while ( root != NULL && root -> left != NULL) {
        root = root -> left;
    }
    return root;
}

Node* delNode(Node* root, int key){
    if ( root == NULL) {
        return root;
    }
    if ( key < root -> key) {
        root -> left = delNode(root-> left, key);
    } else if (key > root -> key) {
        root -> right = delNode(root-> right, key);
    } else{
        if (root -> left == NULL) {
            Node* temp = root -> right;
            delete root;
            return temp;
        } else if (root -> right == NULL) {
            Node* temp = root -> left;
            delete root;
            return temp;
        } else{
            Node* IS = getIsSucesser(root-> right);
            root -> key = IS -> key;
            root -> right = delNode(root-> right, IS-> key);
        }
    }
    return root; 


    if (root == NULL)
        return root;

    updateHeight(root);

    int balance = getBalance(root);

    // LL
    if (balance > 1 && getBalance(root->left) >= 0)
        return rightRotate(root);

    // RR
    if (balance < -1 && getBalance(root->right) <= 0)
        return leftRotate(root);

    // LR
    if (balance > 1 && getBalance(root->left) < 0) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }


    // RL
    if (balance < -1 && getBalance(root->right) > 0) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

bool searchNode(Node* root, int key) {
    if (root == NULL)
        return false;

    if (root->key == key)
        return true;

    if (key < root->key)
        return searchNode(root->left, key);
    else
        return searchNode(root->right, key);
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;

    int arr[] = {10, 20, 30, 40, 50, 25};
    int n = 6;

    for (int i = 0; i < n; i++) {
        root = insertNode(root, arr[i]);
    }

    cout << "Inorder: ";
    inorder(root);
    cout << endl;

    root = delNode(root, 40);

    cout << "After deletion (40), Inorder: ";
    inorder(root);
    cout << endl;

    return 0;
}
