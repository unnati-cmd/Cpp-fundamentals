#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            if(i+j<=n) cout<<" ";
        }
        for(int k=1;k<=i;k++){
            cout<<k;
        }
        cout<<endl;
    }
}