#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k+=1){
            cout<<"*";
        }
        for(int m=2;m<=i;m++){
            cout<<"*";
        }
        cout<<endl;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            if(j==1) cout<<"*";
            else cout<<"**";
        }
        cout<<endl;
    }
}