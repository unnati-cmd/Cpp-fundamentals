#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n,g=1;
    cout<<"Enter total number of terms in the GP:\t";
    cin>>n;
    //with variable
    for(int i=1;i<=n;i++){
        cout<<g<<" ";
        g*=2;
    }
    return 0;
}