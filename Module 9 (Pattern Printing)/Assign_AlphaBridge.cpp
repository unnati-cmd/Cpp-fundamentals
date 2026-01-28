#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;
    for(int i=1;i<=2*n-1;i++) cout<<(char)(64+i);
    cout<<endl;
    for(int i=2;i<=n;i++){
        int k;
            for(k=1;k<=n-i+1;k++){
                cout<<(char)(64+k);
            }
            for(int m=2;m<2*i-1;m++){
                cout<<" ";
                k++;
            }
            for(int m=1;m<=n-i+1;m++){
                cout<<(char)(64+k++);
            }
         cout<<endl;
    }
}