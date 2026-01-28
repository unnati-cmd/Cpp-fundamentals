#include<iostream>
#include<stack>
using namespace std;
void print(stack<char>& st){
    if(st.empty()) return;
    char x=st.top();
    st.pop();
    print(st);
    cout<<x;
    st.push(x);
}
void removeCon(string s){
    stack<char> st;
    int i=1;
    st.push(s[0]);
    while(i<s.size()){
        if(s[i]!=st.top()){
            st.push(s[i]);
        }
        i++;
    }
    print(st);
}
int main(){
    string s;
    cin>>s;
    removeCon(s);
    return 0;
}