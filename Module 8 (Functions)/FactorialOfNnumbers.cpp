#include<iostream>
using namespace std;
double fact(int n){
    int fact=1;
    if(n==0) return 1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int main(){
    int n;
    cout<<"Enter the number of values:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<"Factorial of "<<i<<" is: "<<fact(i)<<endl;
    }
}