#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter any number:\t";
    cin>>num;
    if(num%3==0){
        if(num%5==0) cout<<"Number divisible by 5 and 3 both."<<endl;
        else cout<<"Number not divisible by 5 and 3."<<endl;
    }
    else cout<<"Number not divisible by 5 and 3."<<endl;
}