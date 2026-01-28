#include<iostream>
using namespace std;
int fact(int n){
    int fact=1;
    if(n==0) return 1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int combination(int x,int y){
    return fact(x)/(fact(y)*fact(x-y));
}
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=0;j<=i;j++){
            cout<<combination(i,j)<<" ";
        }
        cout<<endl;
    }
}