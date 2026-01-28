#include<iostream>
using namespace std;
void FirstnLast(int a,int* n1,int* n2){
    *n1=a%10;
    while(a!=0){
        *n2=a%10;
        a/=10;
    }
}
int main(){
    int a;
    cout<<"Enter any number:\t";
    cin>>a;
    int n1,n2;
    FirstnLast(a,&n1,&n2);
    cout<<"First number: "<<n2<<endl;
    cout<<"Last number: "<<n1<<endl;
}