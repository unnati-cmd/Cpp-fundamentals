#include<iostream>
using namespace std;

class Node{
    public:
        int val;
        Node* next;
        Node(){
            this->next=NULL;
        }
        Node(int val){  //initialization
            this->val=val;
            this->next=NULL;
        }
};

class LinkedList{
    public:
        Node* head;
        Node* tail;
        int size;
        LinkedList(){   //default constructor
            head=tail=NULL;
            size=0;
        }
        //using tail as well as head
        void InsertAtEnd(int value){
            Node* temp=new Node(value);
            temp->val=value;
            if(size==0) head=tail=temp;
            else{
                tail->next=temp;
                tail=temp;
            }
            size++;
        }
        //using only head
        void InsertAtEnd(Node* a,int value){
            Node* t=new Node(value);
            while(a->next!=NULL){
                a=a->next;
            }
            a->next=t;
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
    //w/o using pointers

    // LinkedList ll;
    // ll.InsertAtEnd(5);
    // ll.InsertAtEnd(4);
    // ll.InsertAtEnd(3);
    // ll.InsertAtEnd(2);
    // ll.InsertAtEnd(1);

    //with pointers
    LinkedList* ll=new LinkedList();
    ll->InsertAtEnd(5);
    ll->InsertAtEnd(0);
    ll->display();
    return 0;
}