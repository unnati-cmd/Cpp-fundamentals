#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the two numbers:\t";
    cin>>a>>b;
    int* c,* d;
    c=&a;d=&b;
    cout<<"Sum: "<<*(c)+(*d)<<endl;
}