#include<iostream>
using namespace std;
int main(){
    int a,b;
    int* n=&a,* m=&b;
    cout<<"Enter number:\t";
    cin>>*n;
    cout<<"Enter number:\t";
    cin>>*m;
    cout<<"Product: "<<(*n)*(*m)<<endl;
}