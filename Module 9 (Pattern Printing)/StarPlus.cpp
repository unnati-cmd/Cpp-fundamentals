#include<iostream>
using namespace std;
int main(){
    int r,c;
    cout<<"Enter the number of rows:\t";
    cin>>r;
    for(int i=0;i<r;i++){
        for(int j=0;j<r;j++){
            if(i==r/2 || j==r/2)
                cout<<"* ";
            else
                cout<<"  ";
        }
        cout<<endl;
    }
}