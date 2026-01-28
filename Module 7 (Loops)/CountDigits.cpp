#include<iostream>
using namespace std;
int main(){
    int num,c=0;
    cout<<"Enter any number:\t";
    cin>>num;
    while(num!=0){
        c++;
        num/=10;
    }
    cout<<"Total number of digits: "<<c<<endl;
}