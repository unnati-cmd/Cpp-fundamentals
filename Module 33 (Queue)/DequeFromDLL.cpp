#include<iostream>
using namespace std;
class Node{
    public:
        int value;
        Node* next;
        Node* prev;
        Node(int value){
            this->value=value;
            this->prev=NULL;
            this->next=NULL;
        }
};
class Deque{
    Node* head;
    Node* tail;
    int size;
    public:
        Deque(){
            head=tail=NULL;
            size=0;
        }
        void push_front(int value){    //At head
            Node* temp=new Node(value);
            if(size==0) head=tail=temp;
            else{
                temp->next=head;
                head->prev=temp;
                head=temp;
            }
            size++;
            // delete(temp);
        }
        void push_back(int value){   //At tail
            if(size==0) head=tail=new Node(value);
            else{
                Node* temp=new Node(value);
                tail->next=temp;
                temp->prev=tail;
                tail=temp;
                // delete(temp);
            }
            size++;
        }
        void pop_front(){    //At head
            if(head==NULL) return;
            head=head->next;
            if(head) head->prev=NULL;
            if(head==NULL) tail=NULL;
            size--;
        }
        void pop_back(){    //At tail
            if(size==0) return;
            if(size==1) pop_front();
            else{
                tail=tail->prev;
                if(tail) tail->next=NULL;
                if(!tail) head=tail;
                size--;
            }
        }
        void display(){
            Node* temp=head;
            while(temp!=NULL){
                cout<<temp->value<<" ";
                temp=temp->next;
            }
            cout<<endl;
            delete(temp);
        }
};

int main(){
    Deque dq;
    dq.push_front(10);
    dq.push_front(20);
    dq.push_back(30);
    dq.push_back(40);
    dq.display();
    dq.pop_front();
    dq.pop_back();
    dq.display();
    return 0;
}