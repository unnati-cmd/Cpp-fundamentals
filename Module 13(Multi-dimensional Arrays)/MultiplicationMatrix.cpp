#include<iostream>
using namespace std;
int main(){
    int m1,n1,m2,n2;
    cout<<"Enter the number of rows of first matrix:\t";
    cin>>m1;
    cout<<"Enter the number of columns of first matrix:\t";
    cin>>n1;
    cout<<"Enter the number of rows of second matrix:\t";
    cin>>m2;
    cout<<"Enter the number of columns of second matrix:\t";
    cin>>n2;
    if(n1==m2){
        int a[m1][n1],b[m2][n2],res[m1][n2]={};
        cout<<"Enter the elements of first matrix:\n";
        for(int i=0;i<m1;i++){
            for(int j=0;j<n1;j++){
                cout<<"Enter element:\t";
                cin>>a[i][j];
            }
        }
        cout<<endl<<"Enter the elements of second matrix:\n";
        for(int i=0;i<m1;i++){
            for(int j=0;j<n1;j++){
                cout<<"Enter element:\t";
                cin>>b[i][j];
            }
        }
        cout<<endl<<endl<<"Multiplication resulatnt:\n";
        for(int i=0;i<m1;i++){
            for(int j=0;j<n2;j++){
                for(int k=0;k<n1;k++){
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        for(int i=0;i<m1;i++){
            for(int j=0;j<n1;j++){
                cout<<res[i][j]<<" ";
            }
            cout<<endl;
        }
    }  
    else {
        cout<<"Multiplication not possible"<<endl;
    }
}