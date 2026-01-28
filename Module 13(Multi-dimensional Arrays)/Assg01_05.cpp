#include<iostream>
using namespace std;
int main(){
    int m=3,n=4;
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    int maxsum=0,maxidx;
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum+=arr[i][j];
        }
        if(sum>=maxsum){
            maxsum=sum;
            maxidx=i;
        }
    }
    cout<<"Maximum sum row:\t"<<maxidx;
}