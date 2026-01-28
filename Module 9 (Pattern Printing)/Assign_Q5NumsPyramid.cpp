#include<iostream>
using namespace std;
int main(){
    int n; 
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=2*n-1;i++){
        if(i<=n) cout<<i;
        else cout<<2*n-i;
    }
    cout<<endl;
    for(int i=2;i<=n;i++){
        int k;
        for(k=1;k<=n-i+1;k++){
            cout<<k;
        }
        for(int m=2;m<2*i-1;m++){
            cout<<" ";
        }
        for(int m=1;m<=n-i+1;m++){
            cout<<--k;
        }
        cout<<endl;
    }
}