#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter element:\t";
        cin>>arr[i];
    }
    for(i=0;i<n-1;i++){
        int dup=0;
        for(j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                dup++;
                break;
            }
        }
        if(dup>0){
            cout<<"Duplicate entries in.";
            break;
        }
    }
    if(j==n) cout<<"No duplicate entries.";
}