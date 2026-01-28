#include<iostream>
using namespace std;
int main(){
    char a;
    cout<<"Enter any character:\t";
    cin>>a;
    if((a>=97 && a<=122) || (a>=65 && a<=90))
        cout<<"Entered value is a character."<<endl;
    else
        cout<<"Entered value is not a character."<<endl;
}