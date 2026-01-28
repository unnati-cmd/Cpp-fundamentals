#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(j+i>=n+1) cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }

    //OR
    for(int i=1;i<=n;i++){
        for(int j=5;j>0;j--){
            if(j+i<=n) cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}