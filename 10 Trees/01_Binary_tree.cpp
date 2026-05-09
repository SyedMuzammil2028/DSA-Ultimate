#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

// PREORDER
// root, left, right
//     5
//    / \ 
//   4   10 

// 1, -1, -1


// preorder: 1,2,-1,-1,3,4,-1,-1,5,-1,-1
//         1
//       /  \ 
//     2      3 
//    / \    /  \
//  -1  -1  4     5
//         / \   / \
//       -1  -1 -1 -1

static int idx = -1;
Node* built(int arr[]){
    idx++;
    if ( arr[idx] == -1) {
        return NULL;
    }  
    Node* root = new Node(arr[idx]);
    root -> left = built(arr);
    root -> right = built(arr);
    return root;
}

void preorder(Node* root){ // root left right
    if ( root == NULL) {
        return;
    }
    cout << root -> data << " ";
    preorder(root -> left);
    preorder(root -> right);
}

void inorder(Node* root){ // left root right
    if ( root == NULL) {
        return;
    }
    inorder(root -> left);
    cout << root -> data << " ";
    inorder(root -> right);
}

void posorder(Node* root){ // left right root 
    if ( root == NULL) {
        return;
    }
    posorder(root -> left);
    posorder(root -> right);
    cout << root -> data << " ";
}

int main() {
    int arr[] = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};

    Node* root = built(arr);
    preorder(root);
    cout << endl;
    inorder(root);
    cout << endl;
    posorder(root);
    // cout << root -> data << endl;
    // cout << root -> left -> data << endl;
    // cout << root -> right -> data << endl;
    // cout << root -> right -> left-> data << endl;
   
    return 0;
}