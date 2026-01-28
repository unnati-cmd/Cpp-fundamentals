#include<iostream>
using namespace std;
void swap(int& a,int& b){
    int temp=a;
    a=b;
    b=temp;
}
int main(){
    int a,b;
    cout<<"Enter two nums:\t";
    cin>>a>>b;
    swap(a,b);
    cout<<"Swapped values:\t"<<a<<" "<<b<<endl;
}