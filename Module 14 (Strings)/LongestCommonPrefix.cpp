#include<iostream>
using namespace std;
int main(){
    int i=0;
    string s[3]={"flower","flow","flight"};
    for(;i<s[0].size();i++){
        int j=1;
        for(;j<3;j++){
            if(s[0][i]!=s[j][i]){
                break;
            }
        }
        if(j!=3){
            break;
        }
    }
    if(i==0) cout<<"";
    else{
        for(int j=0;j<i;j++){
            cout<<s[0][j];
        }
    }
}