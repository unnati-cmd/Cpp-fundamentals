#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter the number of rows:\t";
    cin>>m;
    cout<<"Enter the number of columns:\t";
    cin>>n;
    int arr[m][n],trans[n][m]={};
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<"Enter:\t";
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"Transposing:\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            trans[i][j]=arr[j][i];
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<trans[i][j]<<" ";
        }
        cout<<endl;
    }
}