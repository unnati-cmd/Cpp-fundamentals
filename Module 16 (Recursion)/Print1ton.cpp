#include<iostream>
using namespace std;
int oneton(int n){
    static int num=n;
    if(n==0) return 0;
    else{
        cout<<num-(n-1)<<endl;
        oneton(n-1);
    }
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    oneton(n);
}