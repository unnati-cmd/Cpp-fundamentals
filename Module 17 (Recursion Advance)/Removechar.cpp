#include<iostream>
using namespace std;

//efficient code
void removechar(string original,string dup,int idx){
    if(idx==original.size()){
        cout<<dup;
        return;
    }
    char ch=original[idx];
    if(ch=='a') removechar(original,dup,idx+1);
    else removechar(original,dup+ch,idx+1);
}
int main(){
    string s,k="";
    cout<<"Enter the string:";
    cin>>s;
    removechar(s,k,0);
}