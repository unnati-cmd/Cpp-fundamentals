#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            if(j==n-i+1) cout<<n-j+1;
            else cout<<" ";
        }
        for(int k=2;k<=2*i-1;k++){
            cout<<" ";
        }
        for(int m=2;m<=i;m++){
            if(m==i) cout<<m;
            else cout<<" ";
        }
        cout<<endl;
    }
}