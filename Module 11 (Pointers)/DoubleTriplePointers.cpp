#include<iostream>
using namespace std;
int main(){
    int x=5;
    int* ptr=&x;
    int** p=&ptr;
    int*** pq=&p;
    cout<<x<<endl;
    cout<<*(&x)<<endl;
    cout<<*(*(&ptr))<<endl;
    
    cout<<endl<<&x<<endl;
    cout<<ptr<<endl;
    cout<<*p<<endl;
    cout<<*(*pq);
}