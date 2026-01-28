#include<iostream>
using namespace std;
int main(){
    float height,radius;
    cout<<"Enter the height and radius of the cylinder:\t";
    cin>>height>>radius;
    cout<<"Volume of cylinder with radius "<<radius<<" and height "<<height<<" is: "<<3.14*(radius*radius)*height<<endl;
}