#include<iostream>
using namespace std;
class Node{
    public:
        int value;
        Node* next;
        Node(){
            this->next=NULL;
        }
        Node(int value){
            this->value=value;
            this->next=NULL;
        }
};
class Queue{
    Node* head;
    Node* tail;
    int size;
    public:
        Queue(){
            head=tail=NULL;
            size=0;
        }
        void push(int value){   //At the back
            Node* temp=new Node(value);
            if(size==0) head=tail=temp;
            else{
                tail->next=temp;
                tail=temp;
            }
            size++;
        }
        void pop(){     //At the front
            if(head==nullptr) return; //Queue is empty
            head=head->next;
            size--;
        }
        int sizefn(){
            return size;
        }
        void display(){
            Node* temp=head;
            while(temp!=NULL){
                cout<<temp->value<<" ";
                temp=temp->next;
            }
        }
        int front(){
            if(head==nullptr) return -1;
            return head->value;
        }
        int back(){
            if(head==nullptr) return -1;
            return tail->value;
        }
};
int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    cout<<"Queue size: "<<q.sizefn()<<endl;
    q.display();
    q.pop();
    q.pop();
    cout<<"\nFront: "<<q.front()<<endl;
    cout<<"Back: "<<q.back()<<endl;
    q.display();
    cout<<"\nQueue size: "<<q.sizefn()<<endl;
    return 0;
}