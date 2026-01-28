#include<iostream>
using namespace std;
void display(int* arr1,int m1,int n1){
    for(int i=0;i<m1;i++){
        for(int j=0;j<n1;j++){
            cout<<*((arr1+i*n1)+j)<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}
int main(){
    int m1,n1,m2,n2;
    cout<<"Enter the number of rows in first matrix:\t";
    cin>>m1;
    cout<<"Enter the number of columns in first matrix:\t";
    cin>>n1;
    cout<<"Enter the number of rows in second matrix:\t";
    cin>>m2;
    cout<<"Enter the number of columns in second matrix:\t";
    cin>>n2;
    int arr1[m1][n1],arr2[m2][n2];
    cout<<"Enter elements:\n";
    for(int i=0;i<m1;i++){
        for(int j=0;j<n1;j++){
            cout<<"Enter:\t";
            cin>>arr1[i][j];
        }
    }
    for(int i=0;i<m2;i++){
        for(int j=0;j<n2;j++){
            cout<<"Enter:\t";
            cin>>arr2[i][j];
        }
    }
    display((int*)arr1,m1,n1);
    display((int*)arr2,m2,n2);
    if(m1==m2 && n1==n2){
        int sum[m1][n1];
        for(int i=0;i<m1;i++){
            for(int j=0;j<n1;j++){
                sum[i][j]=arr1[i][j]+arr2[i][j];
            }
        }
        display((int*)sum,m1,n1);
    }
    else{
        cout<<"Addition not possible"<<endl;
    }
}