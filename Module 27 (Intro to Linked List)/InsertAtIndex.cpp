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
        Node(int val){
            this->val=val;
            this->next=NULL;
        }
};

class LinkedList{
    public:
        Node* head;
        Node* tail;
        int size;
        LinkedList(){
            this->head=tail=NULL;
            size=0;
        }
        void InsertAtIndex(int idx,int value){
            Node* t=new Node(value);
            if(idx==0){
                t->next=head;
                head=t;
                size++;
            }
            else if(idx<0 || idx>size) {
                cout<<"Invalid entry.";
            }
            else if(idx==size){
                tail->next=t;
                tail=t;
                size++;
            }
            else{
                Node* temp=head;
                idx-=1;
                while(idx--){
                    temp=temp->next;
                }
                t->next=temp->next;
                temp->next=t;
                size++;
            }  
        }
        void InsertInBeginning(int value){
            Node* t=new Node(value);
            t->next=head;
            head=t;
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
};

int main(){
    LinkedList* ll=new LinkedList();
    ll->InsertAtIndex(0,10);
    ll->InsertInBeginning(9);
    ll->InsertInBeginning(7);
    ll->InsertInBeginning(5);
    ll->InsertInBeginning(8);
    ll->display();
    ll->InsertAtIndex(3,11);
    ll->InsertAtIndex(5,4);
    ll->display();
    return 0;
}