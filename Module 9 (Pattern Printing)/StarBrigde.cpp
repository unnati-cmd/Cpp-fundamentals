#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of rows:\t";
    cin>>n;

    //Approach-1

    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<n*2;j++){
    //         if(j<=n){
    //             if(j<=n-i+1) cout<<"*";
    //             else cout<<" ";
    //         }
    //         else{
    //             if(i<=j-(n-1)) cout<<"*";
    //             else cout<<" ";
    //         }
    //     }
    //     cout<<endl;
    // }

    //Approach-2

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i+1;j++){
            cout<<"*";
        }
        for(int k=1;k<i;k++){
            cout<<" ";
        }
        for(int m=1;m<i;m++){
            cout<<" ";
        }
        for(int o=1;o<=n-i+1;o++){
            cout<<"*";
        }
        cout<<endl;
    }
}