#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter element:\t";
        cin>>arr[i];
    }
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int p=0;p<size;p++){
        for(int j=p+1;j<size;j++){
            if(arr[p]==arr[j]){
                for(int k=j;k<size-1;k++){
                    arr[k]=arr[k+1];
                }
                size--;
                j--;
            }
        }
    }
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<size<<endl;
    for(int i=0;i<size;i++){
        for(int j=0;j<size-1;j++){
            if(arr[j]>arr[j+1]){
            int temp=arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<"Maximum element: "<<arr[size-1]<<endl;
    cout<<"Second maximum element: "<<arr[size-2]<<endl;
}