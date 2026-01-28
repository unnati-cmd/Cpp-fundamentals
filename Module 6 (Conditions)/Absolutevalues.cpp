#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"Enter any number:\t";
    cin>>a;
    if(a<0) cout<<"Absolute value of "<<a<<" is :"<<-a<<endl;
    else cout<<"Absolute value of "<<a<<" is : "<<a<<endl;
}