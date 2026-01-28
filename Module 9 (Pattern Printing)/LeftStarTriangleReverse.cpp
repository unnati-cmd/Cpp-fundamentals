#include<iostream>
using namespace std;
int main(){
    int r,c;
    cout<<"Enter the number of rows:\t";
    cin>>r;
    cout<<"Enter the number of columns:\t";
    cin>>c;
    // for(int i=r;i>0;i--){
    //     for(int j=1;j<=i;j++){
    //         cout<<" * ";
    //     }
    //     cout<<endl;
    //}
    for(int i=1;i<=r;i++){
        for(int j=1;j<=r+1-i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}