#include<iostream>
using namespace std;
int GCD(int n,int m){
    int x=1;
    for(int i=max(n,m)/2;i>=2;i--){
        if(n%i==0 && m%i==0) {
            //return i;
            x=i;
            break;
        }
    }
    return x;
}
int main(){
    int n,m;
    cout<<"Enter the first number:\t";
    cin>>n;
    cout<<"Enter the second number:\t";
    cin>>m;
    cout<<"GCD of "<<n<<" and "<<m<<" is :"<<GCD(n,m)<<endl;
}