#include<iostream>
using namespace std;
int sum1ton(int k,int n){
    if(n==0) return 0;
    return k+sum1ton(k+1,n-1);
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    cout<<sum1ton(1,n);
}