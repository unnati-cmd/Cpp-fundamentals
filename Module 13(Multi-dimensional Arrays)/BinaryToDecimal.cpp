#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n=6,arr[n]={1,0,1,1,1,1};
    int sum=0;
    for(int i=n-1;i>=0;i--){
        sum+=arr[i]*pow(2,n-i-1);
    }
    cout<<"("<<sum<<")10"<<endl;
}