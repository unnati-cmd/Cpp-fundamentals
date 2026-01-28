#include<iostream>
using namespace std;
int main(){
    int n,sum=1, prev=1,post=1;
    cout<<"Enter the nth term:\t";
    cin>>n;
    
    for(int i=2;i<n;i++){
        sum=prev+post;
        prev=post;
        post=sum;
    }
    cout<<"nth term is: "<<post;
}