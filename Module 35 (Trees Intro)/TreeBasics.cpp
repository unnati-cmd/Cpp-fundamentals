#include<iostream>
#include<climits>
using namespace std;

class node{
    public:
        int val;
        node* left;
        node* right;
        node(int val){
            this->val=val;
            this-> right=nullptr;
            this-> left=nullptr;
        }
};

void display(node* root){
    if(root==nullptr) return;
    cout<<root->val<<" ";
    display(root->right);
    display(root->left);
}

//sum(root)= root->val + leftsum + rightsum
int sum(node* root){
    if(root==nullptr) return 0;
    return root->val + sum(root->right) + sum(root->left);
}

//size(root)= 1 + size(subleft) + size(subright)
int size(node* root){
    static int s=0;
    if(root==NULL) return s;
    s++;
    size(root->left);
    size(root->right);
    return s;
}

//Maximum of (root, leftsub, rightsub)
int maxnode(node* root){
    if(root==NULL) return INT_MIN;
    return max(root->val,max(maxnode(root->left),maxnode(root->right)));
}


int levels(node* root){
    if(root==nullptr) return 0;
    return (1 + max( levels(root->left),levels(root->right)));
}

int main(){
    node* root=new node(1);
    node* n1=new node(2);
    node* n2=new node(3);
    node* n3=new node(4);
    node* n4=new node(5);
    node* n5=new node(6);
    node* n6=new node(7);
    
    root->right=n2;
    root->left=n1;
    n1->left=n3;
    n1->right=n4;
    n4->left=n5;
    n2->right=n6;


    display(root);
    cout<<endl;
    cout<<"Sum: "<<sum(root)<<endl;
    cout<<"Size: "<<size(root)<<endl;
    cout<<"Max Element: "<<maxnode(root)<<endl;
    cout<<"Levels: "<<levels(root)<<endl;
    cout<<"Levels: "<<levels(root)<<endl;
}