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
        void getElement(int idx){
            if(idx<0 || idx>=size) return;
            else if(idx==0) cout<<head->val;
            else if(idx==size) cout<<tail->val;
            else{
                Node* temp=head;
                while(idx--){
                    temp=temp->next;
                }
                cout<<temp->val;
            }
            cout<<endl;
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
    ll->InsertInBeginning(9);
    ll->InsertInBeginning(7);
    ll->InsertInBeginning(5);
    ll->InsertInBeginning(8);
    ll->display();
    ll->getElement(2);
    return 0;
}