#include<iostream>
using namespace std;
void LeaderElements(int A[],int n){
    for(int i=n-1;i>=0;i--){
        static int top=A[i];
        if(i==n-1) cout<<top<<" ";
        else if(A[i]>top){
            cout<<A[i]<<" ";
            top=A[i];
        }
    }
    return;
}
int main(){
    int A[]={29,18,19,8,14,11,4};
    int n=sizeof(A)/sizeof(A[0]);
    cout<<"Leader Elements in the array are: ";
    LeaderElements(A,n);
    return 0;
}