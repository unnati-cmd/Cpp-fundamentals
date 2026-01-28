#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter the number:\t";
    cin>>num;
    if(num%3==0 && num%5==0) cout<<"Divisible by 5 and 3."<<endl;
    //Or num%15==0
    else cout<<"Not divisible by 5 and 3"<<endl;
}