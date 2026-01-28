#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter the number of rows:\t";
    cin>>m;
    cout<<"Enter number of columns:\t";
    cin>>n;
    int arr[m][n];
    //filling 2-D array
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<"Enter element:\t";
            cin>>arr[i][j];
        }
    }
    //largest element
    int sum=0;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            sum+=arr[i][j];
        }
    }
    cout<<endl<<"Sum of elements:\t"<<sum<<endl;
}