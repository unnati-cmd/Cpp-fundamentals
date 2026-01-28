#include<iostream>
#include<stack>
using namespace std;
bool balanced(string s){
    stack <char> st;
    for (int i=0;i<s.size();i++){
        if(s[i]=='(') st.push(s[i]);
        // else if(s[i]==')'){
        //     if(st.size()==0) return false;
        //     else st.pop();
        // }
        else if(s[i]==')'){
            if(!st.empty() && st.top()=='(') st.pop();
            else return false;
        }
    }
    if(st.size()==0) return true;
    else return false;
}
int main(){
    string s=")()()";
    cout<<balanced(s);
}