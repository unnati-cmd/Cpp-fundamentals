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
        for(int k=n;k>0;k--){
            if(k<=i) cout<<(char)(64+k);
        }
        for(int m=2;m<=i;m++){
            cout<<(char)(64+m);
        }
        cout<<endl;
    }
}