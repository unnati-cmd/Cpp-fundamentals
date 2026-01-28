#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=n;j>0;j--){
            if(j<=i) cout<<j;
        }
        cout<<endl;
    }
}