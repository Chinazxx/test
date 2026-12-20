#include <iostream>

using namespace std;

struct BiTree{
    int data;
    BiTree *lchild;
    BiTree *rchild;
    BiTree(int x)
    :data(x),lchild(nullptr),rchild(nullptr){}
};


BiTree* creatBinaryTree(){
    int x;
    cin>>x;
    if(x==-1) return nullptr;
    BiTree* Node =new BiTree(x);
    Node -> lchild = creatBinaryTree();
    Node -> rchild = creatBinaryTree();
    return Node;
}

void VLR(BiTree* root){
    if(!root) return;
    cout<<root->data<<' ';
    VLR(root->lchild);
    VLR(root->rchild);
    
}

void LVR(BiTree* root){
    if(!root) return;
    LVR(root->lchild);
    cout<<root -> data<<' ';
    LVR(root->rchild);
}

void LRV(BiTree* root){
    if(!root) return;
    LRV(root->lchild);
    LRV(root->rchild);
    cout<<root -> data<<' ';
}


int main(){
    BiTree* root = creatBinaryTree();

    cout << "VLR: ";
    VLR(root);
    cout << endl;

    cout << "LVR: ";
    LVR(root);
    cout << endl;

    cout << "LRV: ";
    LRV(root);
    cout << endl;

    return 0;
}