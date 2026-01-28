#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter the number of rows:\t";
    cin>>m;
    cout<<"Enter the number of columns:\t";
    cin>>n;
    int arr[m][n];
    cout<<"Enter elements:\n\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"Enter:\t";
            cin>>arr[i][j];
        }
    }
    cout<<endl<<endl;
    //1 2 3
    //4 5 6
    //7 8 9

    //wave
    for(int i=0;i<n;i++){
        if(i%2==0){
            for(int j=0;j<n;j++){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int j=n-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
    }
    cout<<endl<<endl;
    //1 2 3
    //4 5 6
    //7 8 9

    //7 8 9 6 5 4 1 2 3

    //reverse wave
    for(int i=n-1;i>=0;i--){
        if(i%2!=0){
            for(int j=n-1;j>=0;j--){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int j=0;j<n;j++){
                cout<<arr[i][j]<<" ";
            }
        }
    }
    cout<<endl<<endl;
    //column wise wave printing
    for(int j=0;j<n;j++){
        if(j%2==0){
            for(int i=0;i<m;i++){
                cout<<arr[i][j]<<" ";
            }
        }
        else{
            for(int i=m-1;i>=0;i--){
                cout<<arr[i][j]<<" ";
            }
        }
    }
}