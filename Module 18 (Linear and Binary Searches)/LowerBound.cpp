#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of terms: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: "<<endl;
    for(int i=0;i<n;i++){
        cout<<"Enter: ";
        cin>>arr[i];
    }
    int key;
    cout<<"Enter the key element: ";
    cin>>key;
    int low=0,high=n-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(arr[mid]==key || arr[mid]>key){
            cout<<"Lower bound: "<<arr[mid-1];
            break;
        }
        else low=mid+1;
    }
}