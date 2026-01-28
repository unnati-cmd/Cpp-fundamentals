#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cout<<"Enter the string:\t";
    getline(cin,s);
    int count=0;
    for(int i=0;s[i]!='\0';i++){
        if(s.size()==1) break;
        if(s[i]==s[i+1] || s[i]==s[i-1]){
            continue;
        }
        else count++;
    }
    cout<<count<<endl;
}