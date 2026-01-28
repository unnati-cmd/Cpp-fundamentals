#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter any positive integer number:\t";
    cin>>num;
    if(num>99 && num<1000) cout<<"It is a three digit number."<<endl;
    else cout<<"It is not a three digit number:\t"<<endl;
}