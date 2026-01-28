#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=2*n-1;i++){
        cout<<i;
    }
    cout<<endl;
    for(int i=2;i<=n;i++){
        int v=1;
        for(int j=1;j<=n-i+1;j++){
            cout<<v++;
        }
        for(int k=1;k<i;k++){
            cout<<" ";
            v++;
        }
        for(int m=2;m<i;m++){
            cout<<" ";
            v++;
        }
        for(int o=1;o<=n-i+1;o++){
            cout<<v++;
        }
        cout<<endl;
    }
}