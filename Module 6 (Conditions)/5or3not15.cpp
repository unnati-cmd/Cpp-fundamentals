#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter any number:\t";
    cin>>num;

    //without using nested if

    // if((num%3==0 || num%5==0) && num%15!=0) cout<<"Entered number is either divisible by 5 or 3 but not divisible by 15."<<endl;
    // else if((num%3==0 || num%5==0) && num%15==0) cout<<"Entered number is either divisible by 5 or 3 and divisible by 15 too."<<endl;
    // else cout<<"Entered number is neither divisible by 5 nor 3."<<endl;

    //By using nested if

    if(num%3==0 || num%5==0){
        if(num%15!=0) cout<<"Entered number is either divisible by 5 or 3 but not divisible by 15."<<endl;
        else cout<<"Entered number is either divisible by 5 or 3 and divisible by 15 too."<<endl;
    }
    else cout<<"Entered number is neither divisible by 5 nor 3."<<endl;
}