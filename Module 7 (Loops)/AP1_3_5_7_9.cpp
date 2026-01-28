#include<iostream>
using namespace std;
int main(){
    int n;
    //up till nth term
    cout<<"Enter your nth number:\t";
    cin>>n;
    //Simple logic
    for(int i=1;i<=n;i+=2)  
        cout<<i<<" ";
    cout<<endl;
    //Formula: a(n)=a+(n-1)d
    int d=2,a=1;
    for(a=1;a<=n;a+=d){
        cout<<a<<" ";
    }

    //n terms
    cout<<endl<<endl;
    cout<<"Enter your total number of terms:\t";
    cin>>n;
    //using formula
    for(int i=1;i<=n;i++){
        cout<<1+(i-1)*2<<" ";
    }
    //simple logic
    cout<<endl;
    for(int i=1;i<=n*2-1;i+=2)
        cout<<i<<" ";
}