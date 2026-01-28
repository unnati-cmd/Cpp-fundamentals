#include<iostream>
using namespace std;
int nto1(int n){
    if(n==0) return 0;
    else{
        cout<<n<<endl;
        nto1(n-1);
    }
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    nto1(n);
    return 0;
}