#include<iostream>
using namespace std;
int sum1ton(int n){
    if(n==0) return 0;
    return n+sum1ton(n-1);
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    cout<<sum1ton(n);
}