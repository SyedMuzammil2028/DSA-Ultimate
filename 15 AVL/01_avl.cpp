#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    int height;
    public:
    Node(int data):data(data),left(nullptr),right(nullptr),height(1){};
};

int height(Node* n){
    if(n) return n->height;
    return 0;
}

int balanceFactor(Node* root){
    if(root) return height(root->left) - height(root->right);
    return 0;
}

Node* RightRotate(Node* y){
   Node* x=y->left;
   Node* T=x->right;

    x->right=y;
    y->left=T;
    
    x->height=1 + max(height(x->left),height(x->right));
    y->height=1 + max(height(y->left),height(y->right));
    return x;
}

Node* LeftRotate(Node* x){
    Node* y=x->right;
    Node* T=y->left;
 
    y->left=x;
    x->right=T;
     
     x->height=1 + max(height(x->left),height(x->right));
     y->height=1 + max(height(y->left),height(y->right));
     
     return y;
 }


 Node* insert(Node* root,int key){

    if(root==nullptr) return new Node(key);
    if(key < root->data){
        root->left=insert(root->left,key);
    } 
    else if(key > root->data){
        root->right=insert(root->right,key);
    }
    else return root;

    root->height=1 + max(height(root->left) , height(root->right));
    int balance=balanceFactor(root);

    //LL
    if(balance > 1 && key < root->left->data) return RightRotate(root);
    //RR
    if(balance <-1 && key > root->right->data)  return LeftRotate(root);
    //LR
    if(balance > 1 && key > root->left->data){
        root->left=LeftRotate(root->left);
        return RightRotate(root);
    }
    //RL
    if(balance < -1 && key < root->right->data){
        root->right=RightRotate(root->right);
        return LeftRotate(root);
    }

    return root;
}

Node* findMin(Node* root){
    while(root->left !=nullptr)root=root->left;
    return root;
}

Node* deletion(Node* root,int key){
    if(!root) return nullptr;
    if(key < root->data){
        root->left=deletion(root->left,key);
    }
    else if(key > root->data){
        root->right=deletion(root->right,key);
    }
    else{
        if(!root->left && !root->right){
            delete root;
            root=nullptr;
        }
        else if(!root->left){
            Node* temp=root->right;
            delete root;
            root=temp;
        }
        else if(!root->right){
            Node* temp=root->left;
            delete root;
            root=temp;
        }
        else{
            Node* Sucessor=findMin(root->right);
            root->data=Sucessor->data;
            root->right=deletion(root->right,Sucessor->data);
        }
        if(!root) return nullptr;
        root->height = 1 + max(height(root->left), height(root->right));
        int balance=balanceFactor(root);

        //LL
        if(balance > 1 && balanceFactor(root->left) >= 0 ) return RightRotate(root);
        //RR
        if(balance < -1 && balanceFactor(root->right) <= 0 ) return LeftRotate(root);
        //LR
        if(balance > 1 && balanceFactor(root->left) < 0 ){
            root->left=LeftRotate(root->left);
            return RightRotate(root);
        }
        //RL
        if(balance < -1 &&  balanceFactor(root->right) > 0){
            root->right=RightRotate(root->right);
            return LeftRotate(root);
        }
    }
        return root;

}


void inorder(Node* root){
    if(root){
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}




int main(){
    Node* root = nullptr;

    // Insert nodes
    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    cout << "Inorder Traversal after insertion: ";
    inorder(root);
    cout << endl;

    // Delete a leaf node
    root = deletion(root, 25);
    cout << "Inorder after deleting 25: ";
    inorder(root);
    cout << endl;

    // Delete a node with one child
    root = deletion(root, 50);
    cout << "Inorder after deleting 50: ";
    inorder(root);
    cout << endl;

    // Delete a node with two children
    root = deletion(root, 30);
    cout << "Inorder after deleting 30: ";
    inorder(root);
    cout << endl;

    // Delete root node
    root = deletion(root, 40);
    cout << "Inorder after deleting 40: ";
    inorder(root);
    cout << endl;

    return 0;
}