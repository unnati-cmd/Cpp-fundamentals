#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
    Node(){

    }
    Node(int val){
        (*this).val=val;
        this->next=NULL;
    }
};

int size(Node* head){
    Node* temp=head;
    int len=0;
    while(temp!=NULL){
        len++;
        temp=temp->next;
    }
    return len;
}

void display_rec(Node* head){
    if(head==NULL) return;
    else{
        cout<<head->val<<" ";
        display_rec(head->next);
    }
}
void display_rev(Node* head){
    if(head==NULL) return;
    else{
        display_rev(head->next);
        cout<<head->val<<" ";
    }
}

int main(){
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d=new Node(40);
    a->next=b;
    b->next=c;
    c->next=d;
    //displaying
    Node* temp=a;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
    cout<<size(a)<<endl;
    display_rev(a);
}