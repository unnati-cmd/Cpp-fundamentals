#include<iostream>
using namespace std;
int main(){
    char a,b;
    cout<<"Enter any two characters:\t";
    cin>>a>>b;
    cout<<"Difference between their ascii values is: "<<(int)a-b<<" and the value the point to is: "<<(char)(a-b)<<endl;
}