#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"Enter the number of rows:\t";
   cin>>n;
   for(int i=1;i<=n;i++){
       //int g=1;
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        for(int k=1;k<=i;k++){
            //cout<<g++;
            cout<<k;
        }
        // for(int m=2;m<=i;m++){
        //     cout<<g-m;
        // }
        for(int j=n;j>1;j--){
            if(j<=i)
            cout<<j-1;
        }
        cout<<endl;
   }
//    for(int i=1;i<=n;i++){
//         for(int j=n;j>0;j--){
//             if(j<=i)
//             cout<<j;
//         }
//         cout<<endl;
//    }
}