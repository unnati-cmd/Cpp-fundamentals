#include<iostream>
using namespace std;
int main(){
    int num,newn=0;
    cout<<"Enter any number:\t";
    cin>>num;
    while(num!=0){
        int r=num%10;
        newn=newn*10+r;
        num/=10;
    }
    cout<<"Reverse of the number:\t"<<newn<<endl;
}