#include<iostream>
using namespace std;
int fact(int x){
    int fact=1;
    if(x==0) return 1;
    for(int i=1;i<=x;i++){
        fact*=i;
    }
    return fact;
}
int main(){
    int n,r;
    cout<<"Enter the number of choices:\t";
    cin>>n;
    cout<<"Enter the number of available seats:\t";
    cin>>r;
    cout<<"Combination: "<<fact(n)/(fact(r)*fact(n-r))<<endl;
    cout<<"Permutation: "<<fact(n)/fact(n-r)<<endl;
}