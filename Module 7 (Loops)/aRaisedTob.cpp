#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int base,power,ans=1;
    cout<<"Enter base number:\t";
    cin>>base;
    cout<<"Enter the power:\t";
    cin>>power;
    for(int i=1;i<=power;i++){
        ans*=base;
    }
    cout<<"Ans: "<<pow(base,power)<<endl;
    cout<<"Ans: "<<ans<<endl;
}