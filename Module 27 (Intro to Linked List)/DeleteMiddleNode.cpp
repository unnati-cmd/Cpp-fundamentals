#include<iostream>
using namespace std;

class Node{
    public:
        int val;
        Node* next;
        Node(){
            this->val=0;
            this->next=NULL;
        }
        Node(int value){
            this->val=value;
            this->next=NULL;
        }
};

class LinkedList{
    public:
        Node* head;
        Node* tail;
        int size;
        LinkedList(){
            head=tail=NULL;
            size=0;
        }
        void InsertAtEnd(int val){
            Node* t=new Node(val);
            if(size==0){
                head=tail=t;
            }
            else{
                tail->next=t;
                tail=t;
            }
            size++;
        }
        void display(){
            Node* temp=head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp=temp->next;
            }
            cout<<endl;
        }
        int DeleteMiddleNode(){
            Node* fast=head;
            Node* slow=head;
            while(fast->next->next!=NULL && fast->next->next->next!=NULL){
                slow=slow->next;
                fast=fast->next->next;
            }
            int valuee=slow->next->val;
            slow->next=slow->next->next;
            return valuee;
        }
};

int main(){
    LinkedList ll;
    ll.InsertAtEnd(0);
    ll.InsertAtEnd(1);
    ll.InsertAtEnd(2);
    ll.InsertAtEnd(3);
    ll.InsertAtEnd(4);
    ll.InsertAtEnd(5);
    ll.display();
    cout<<ll.DeleteMiddleNode()<<" popped."<<endl;
    ll.display();
    return 0;
}