#include <iostream>
using namespace std;

class Node{
    public:
    int hight;
    Node *left;
    Node *right;
    int key;
    Node(int val) {
        hight = 1;
        left = NULL;
        right = NULL;
        int key = val;
    }
};

int hight(Node *n){
    if (n == NULL){
        return 0;
    }
    else{
        return n->hight;
    }
}

void updateHight(Node *n){
    if (n == NULL)
    return ;

    int hl = hight(n-> left);
    int hr = hight(n-> right);

    if (hl > hr)
    {
        n -> hight = hl + 1;
    } else {
        n -> hight = hr + 1;
    }
}

int getbalance (Node* n){
    if (n == NULL)
    return 0;

    return hight(n-> left) - hight(n-> right);

}


Node* rightrot(Node* y){
    Node* x = y -> left; 
    Node* T = x -> right;

    x -> right = y;
    y -> left = T;

    updateHight(x);
    updateHight(y);
    return x;

}

Node* leftrot(Node* x){
    Node* y = x -> right; 
    Node* T = y -> left;

    y -> left = x;
    x -> right = T;

    updateHight(x);
    updateHight(y);
    return y;

}

Node *insert(Node* n, int key ){
    if (n == NULL)
        return new Node(key);

    if (key < n-> key )
    {
        n-> left = insert(n-> left, key);
    } else if (key > n-> key){
        n-> right = insert(n-> right, key);
    } else{
        return n;
    }

    updateHight(n);
    int balance = getbalance(n);

    //LL
    if (balance > 1 and key < n-> left ->key)
    {
        return rightrot(n);
    }
    // rr
    if (balance < -1 and key > n-> right ->key)
    {
        return leftrot(n);
    }
    // lr 
    if (balance > 1 and key > n-> left ->key)
    {
        n -> left = leftrot(n -> left);
        return rightrot(n);
    }
    // rl
    if (balance < -1 and key < n-> right ->key)
    {
        n -> right = leftrot(n -> right);
        return leftrot(n);
    }
    
    return n;

}

Node* issucesser(Node *node ){
    while (node != NULL and node -> left != NULL)
    {
        node = node -> left;
    }
    return node;
    
}

Node* deleten(Node* n, int key){
    if ( n == NULL){
        return n;
    }

    if (key < n-> key )
    {
        n-> left = deleten(n-> left, key);
    } else if (key > n-> key){
        n-> right = deleten(n-> right, key);
    } else{
        if (n -> left != NULL)
        {
            Node* temp = n -> right;
            delete n;
            return temp;
        } else if(n -> right != NULL)
        {
            Node* temp = n -> left;
            delete n;
            return temp; 
    } else{
        Node* is = issucesser( n -> right);
        n -> key  = is -> key;
        n -> right = deleten(n -> right, n->key);
    }
    }
    if (n == NULL)
    {
        return n;
    }
    
    updateHight(n);
    
    int balance = getbalance(n);

    
     //LL
    if (balance > 1 and getbalance(n -> left)>=0)
    {
        return rightrot(n);
    }
    // rr
    if (balance < -1 and getbalance(n -> right)<=0)
    {
        return leftrot(n);
    }
    // lr 
    if (balance > 1 and getbalance(n -> left)<0)
    {
        n -> left = leftrot(n -> left);
        return rightrot(n);
    }
    // rl
    if (balance < -1 and getbalance(n -> right)>0)
    {
        n -> right = rightrot(n -> right);
        return leftrot(n);
    }

    return n;
}

bool search(Node* root, int key){
    if ( root == NULL)
    {
        return false;
    }
    if  (root -> key == key){
        return true;
    }
    if (key < root -> key)
    {
        return search (root -> left, key);
    } else{
        return search (root -> right, key);
    }
}

void inorder(Node* root){
    if ( root == NULL)
    {
        return;
    }

    inorder(root -> left);
    cout << root-> key << " ";
    inorder(root -> right);
    
}

int main() {
     Node* root = NULL;

    int arr[] = {10, 20, 30, 40, 50, 25};
    int n = 6;

    for (int i = 0; i < 6; i++)
    {
        root = insert( root, arr[i]);   
    }

    cout << "Inorder: ";
    inorder(root);
    cout << endl;

    root = deleten(root, 40);

    cout << "After deletion (40), Inorder: ";
    inorder(root);
    cout << endl;

    
    

    return 0;
}