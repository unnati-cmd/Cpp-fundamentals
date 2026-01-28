#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter element:\t";
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<"Sum: "<<sum;
}