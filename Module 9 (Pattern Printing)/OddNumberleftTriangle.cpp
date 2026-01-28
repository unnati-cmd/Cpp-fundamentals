#include<iostream>
using namespace std;
int main(){
    int r;
    cout<<"Enter the number of rows:\t";
    cin>>r;
    
    //with extra variable
    // for(int i=0;i<r;i++){
    //     int k=1;
    //     for(int j=0;j<=i;j++){
    //         cout<<k<<" ";
    //         k+=2;
    //     }
    //     cout<<endl;
    // }

    //without extra variable
    for(int i=1;i<=r*2;i+=2){
        for(int j=1;j<=i;j+=2){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}