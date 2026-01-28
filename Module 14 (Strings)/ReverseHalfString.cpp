//function not working because version is old

#include<iostream>
#include<string>
#include <bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cout<<"Enter the string:\t";
    getline(cin,s);
    cout<<s<<endl;
    reverse(s.begin(),s.begin()+((s.size()/2)+1));
}