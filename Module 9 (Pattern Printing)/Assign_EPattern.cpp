#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"Enter the number of rows:\t";
    cin>>m;
    cout<<"Enter the number of columns:\t";
    cin>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(i==m || i==1) cout<<"*";
            else{ cout<<"**"; break;}
        }
        cout<<endl;
    }
}