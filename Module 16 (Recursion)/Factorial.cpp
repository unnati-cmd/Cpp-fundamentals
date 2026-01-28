#include<iostream>
using namespace std;
long long factorial(int n){
    if(n<0){
        cout<<"Not defined for negative numbers."<<endl;
        return -1;
    }
    if(n==0 || n==1){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}
int main(){
    int n;
    cout<<"Enter the number: ";
    cin>>n;
    for(int i=0;i<=n;i++){
        cout<<factorial(i)<<endl;
    } 
    return 0;
}