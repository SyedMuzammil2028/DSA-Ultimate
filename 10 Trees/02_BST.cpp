#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node* right;
    Node* left;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

Node* insert(Node* root, int data){
    if ( root == NULL) {
        return new Node(data);
    }
    if ( data < root -> data) {
        root -> left = insert(root->left, data);
    } else {
        root -> right = insert(root->right, data);
    }
    return root;
}

Node* builtBST(int arr[], int size ){ 
    Node* root = NULL;

    for (int i = 0; i < size; i++) {
        root = insert(root, arr[i]);
    }
    return root;
}

void inorder(Node* root){ // root left right
    if ( root == NULL) {
        return;
    }
    inorder(root -> left);
    cout << root -> data << " ";
    inorder(root -> right);
}

bool search(Node* root, int key){
    if ( root == NULL) {
        return false;
    }
    if (key == root -> data) {
        return true;
    }
    if ( key < root -> data) {
        return search(root-> left, key);
    } else {
        return search(root -> right, key);
    }
}

Node* getIsSucesser(Node* root){
    while ( root != NULL && root -> left != NULL) {
        root = root -> left;
    }
    return root;
}

Node* delNode(Node* root, int data){
    if ( root == NULL) {
        return root;
    }
    if ( data < root -> data) {
        root -> left = delNode(root-> left, data);
    } else if (data > root -> data) {
        root -> right = delNode(root-> right, data);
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
            root -> data = IS -> data;
            root -> right = delNode(root-> right, IS-> data);
        }
    }
    return root; 
}

int main() {
    int arr[6] = {3,2,1,5,6,4} ;

    Node* root =  builtBST(arr, 6);
    // cout << root-> data;
    inorder(root);
    // int result = search(root, 3);

    // if (result)
    //     cout << "\nkey found";
    // else
    //     cout << "\nkey not found";

    delNode(root, 2);
    cout << endl;

    inorder(root);
    return 0;
}