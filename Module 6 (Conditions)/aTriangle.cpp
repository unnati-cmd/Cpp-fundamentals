#include<iostream>
using namespace std;
int main(){
    float s1,s2,s3;
    cout<<"Enter 3 sides of a triangle:\t";
    cin>>s1>>s2>>s3;
    if(s1<s2+s3 && s2<s1+s3 && s3<s1+s2) cout<<"A Triangle can be formed."<<endl;
    else cout<<"A Triangle cannot be formed."<<endl;
}