#include<iostream>
#include<string>
#include<cmath>
using namespace std;
int main(){
    int num;
    cout<<"Enter the number:\t";
    cin>>num;

    int k=log10(num);
    cout<<k+1<<endl;
    //or
    int size=(to_string(num)).length();
    cout<<size<<endl;
}