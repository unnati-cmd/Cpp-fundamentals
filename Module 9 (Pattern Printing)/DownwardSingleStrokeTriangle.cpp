#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if(j==i)  cout<<"*";
            else cout<<" ";
        }
        for(int k=n;k>0;k--){
            if(k>i)  cout<<" ";
        }
        for(int m=2;m<=n;m++){
            if(m+i==n+1) cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}