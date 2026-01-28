#include<iostream>
using namespace std;
int main(){
    int m=4,n=4,l1=1,l2=3,r1=2,r2=3;
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    int sum=0;
    for(int i=l1;i<=l2;i++){
        for(int j=r1;j<=r2;j++){
            sum+=arr[i][j];
        }
    }
    cout<<"Sum:"<<sum<<endl;
}