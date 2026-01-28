#include<iostream>
using namespace std;
int main(){
    int r,c;
    cout<<"Enter the number of rows:\t";
    cin>>r;
    cout<<"Enter the number of columns:\t";
    cin>>c;
    for(int i=0;i<r;i++){
        for(int j=0;j<=i;j++){
            cout<<" * ";
        }
        cout<<endl;
    }
}