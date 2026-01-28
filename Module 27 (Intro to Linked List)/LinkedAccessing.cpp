#include<iostream>
using namespace std;

class Node{
public:
    int val;
    Node* next;
    Node(int val){
        (*this).val=val;
        this->next=NULL;
    }
};

int main(){
    Node a(10),b(20),c(30),d(40);
    a.next=&b;
    b.next=&c;
    c.next=&d;
    d.next=NULL;

    //printing value of b w/o using b
    cout<<a.next->val<<endl;
    cout<<(*(a.next)).val<<endl; 

    //printing value of c
    cout<<((a.next)->next)->val<<endl;

    //printing value of d
    cout<<(*((*((*(a.next)).next)).next)).val<<endl;
    cout<<(((a.next)->next)->next)->val<<endl;

    //displaying the whole ll
    Node temp=a;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next==NULL) break;
        temp=*(temp.next);
    }
}