#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter the element:\t";
        cin>>arr[i];
    }
    for(int i=arr[0],j=0;i<arr[0]+n-1;i++,j++){
        if(arr[j]!=i){
            cout<<"Smallest missing element: "<<i<<endl;
            break;
        }
    }
    return 0;
}