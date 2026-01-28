#include<iostream>
#include<stack>
#include<string.h>
using namespace std;
int prior(char ch){
    if(ch=='+' || ch=='-') return 1;
    else if(ch=='*' || ch=='/') return 2;
    else if(ch=='^') return 3;
    return 0;   
}
string solve(char ch,string num1,string num2){
    string result="";
    result +=num1;
    result +=num2;
    result.append(1,ch);
    return result;
}
int main(){
    stack<char> op;
    stack<string> exp;
    string str = "1+2*(5-9)/8";
    for(int i=0;i<str.length();i++){
        if(str[i]>=48 && str[i]<=57){
            exp.push(string(1,str[i])); // Convert char to string
        }
        else{
            if(op.empty()) op.push(str[i]);
            else if(str[i]=='(') op.push(str[i]);
            else if(op.top()=='(') op.push(str[i]); 
            else if(str[i]==')'){
                while(op.top()!='('){
                    char ch=op.top();
                    op.pop();
                    string num2=exp.top();
                    exp.pop();
                    string num1=exp.top();
                    exp.pop();
                    string result= solve(ch,num1,num2);
                    exp.push(result);
                }
                op.pop();
            }
            else if(prior(op.top())<prior(str[i])) op.push(str[i]);
            else{
                while(!op.empty() && prior(op.top())>=prior(str[i])){
                    char ch=op.top();
                    op.pop();
                    string num2=exp.top();
                    exp.pop();
                    string num1=exp.top();
                    exp.pop();
                    string result= solve(ch,num1,num2);
                    exp.push(result);
                }
                op.push(str[i]);
            }
        }
    }
    if(!op.empty()){
        while(!op.empty()){
            char ch=op.top();
            op.pop();
            string num2=exp.top();
            exp.pop();
            string num1=exp.top();
            exp.pop();
            string result= solve(ch,num1,num2);
            exp.push(result);
        }
    }
    cout << "Postfix Expression: "<< exp.top() << endl;
    return 0;
}