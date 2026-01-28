#include<iostream>
using namespace std;
long apowerb(int base,int power){
    if(power==0) return 1;
    return base*apowerb(base,power-1);
}
int main(){
    int base,power;
    cout<<"Enter the base number:";
    cin>>base;
    cout<<"Enter the power:";
    cin>>power;
    cout<<apowerb(base,power);
}