#include<iostream>
#include<cmath>
using namespace std;
int main(){
    //float a;
    int a;
    cout<<"Enter any number:\t";
    cin>>a;
    // if(remainder(a,2)==0){  //this remainder function works for int as well as float/double
    //     cout<<"Even number entered."<<endl;
    // }
    if(a%2==0){ //this modulo operator works only for int values
        cout<<"Even number entered."<<endl;
    }
    else{
        cout<<"Odd number entered."<<endl;
    }
}