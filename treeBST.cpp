#include<iostream>
using namespace std;
struct Node{
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data=val;
        left=right=nullptr;
    }

};

Node* insert(Node* root,int val){
    if(root == nullptr) return new Node(val);
    if(val<root->data)
        root->left=insert(root->left,val);
    else if(val>root->data)
        root->right=insert(root->right,val);
    else 
        cout<<" Same value not allowed "<<endl;
        return root;
}

Node* min(Node* root){
    while(root!=nullptr && root->left!=nullptr)
        {root=root->left;}
    return root;
}
Node* max(Node* root){
    
    if(root == nullptr) return nullptr;

    
    Node* temp = root;
    while(temp && temp->right != nullptr){
        temp = temp->right;
    }
    return temp;
}



void inorder(Node* root){
    if(root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);    
}


int main(){
    Node* root=new Node(10);
    root = insert(root,20);
    root = insert(root,30);
    inorder(root);
    cout << "tree"<<endl;
    cout << min(root)->data << endl;
    cout << max(root)->data << endl;
    return  0;
}