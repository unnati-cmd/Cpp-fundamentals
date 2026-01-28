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
        void InsertInBeginning(int value){
            Node* t=new Node(value);
            t->next=head;
            head=t;
            size++;
        }
        void DeleteAtHead(){
            if(size==0){
                cout<<"Empty LinkedList.";
                return;
            }
            else{
                Node* temp=head;
                head=temp->next;
            }
            size--;
        }
        void DeleteAtTail(){
            if(size==0){
                cout<<"Empty LinkedList.";
                return;
            }
            Node* temp=head;
            while((temp->next)->next!=NULL){
                temp=temp->next;
            }
            temp->next=NULL;
            tail=temp;
            size--;
        }
        void DeleteAtIndex(int idx){
            if(size==0){
                cout<<"Empty LinkedList.";
                return;
            }
            else if(idx<0 || idx>=size){
                cout<<"Invalid Index";
                return;
            }
            else{
                Node* temp=head;
                idx-=1;
                while(idx--){
                    temp=temp->next;
                }
                temp->next=(temp->next)->next;
            }
            size--;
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
    LinkedList ll;
    ll.InsertInBeginning(10);
    ll.InsertInBeginning(9);
    ll.InsertInBeginning(8);
    ll.InsertInBeginning(7);
    ll.InsertInBeginning(0);
    ll.InsertInBeginning(1);
    ll.InsertInBeginning(6);
    ll.InsertInBeginning(3);
    ll.InsertInBeginning(5);
    ll.display();
    ll.DeleteAtHead();
    ll.display();
    ll.DeleteAtTail();
    ll.display();
    ll.DeleteAtIndex(4);
    ll.display();
    return 0;
}