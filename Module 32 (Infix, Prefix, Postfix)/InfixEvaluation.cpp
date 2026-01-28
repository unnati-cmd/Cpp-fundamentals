//code for expressions with and without brackets
#include<iostream>
#include<cmath>
#include<stack>
using namespace std;
int prior(char c){
    if(c=='+' || c=='-') return 1;
    else if(c=='*' || c=='/') return 2;
    else if(c=='^') return 3;
    return 0;
}
int solve(int num1,int num2, char ch){
    if(ch=='+') return num1+num2;
    else if(ch=='-') return num1-num2;
    else if(ch=='*') return num1*num2;
    else if(ch=='/') return num1/num2;
    else if(ch=='^') return pow(num1,num2);
}
int main(){
    string str="(3+5)*2-8/4";
    stack<int> numbers;
    stack<char> op;
    for(int i=0;i<str.length();i++){
        //check is the char is a digit or not
        if((str[i]>=48 && str[i]<=57)){  
            numbers.push(str[i]-48); //conversion from char to int
        }
        else{
            if(op.size()==0 ) op.push(str[i]);
            else if(str[i]=='(' || op.top()=='(') op.push(str[i]); 
            else if(str[i]==')'){
                while(op.top()!='('){
                    char ch=op.top();
                    op.pop();
                    int num2=numbers.top();
                    numbers.pop();
                    int num1=numbers.top();
                    numbers.pop();
                    int result=solve(num1,num2,ch);
                    numbers.push(result);
                }
                op.pop();
            }
            else if(prior(str[i])>prior(op.top())) op.push(str[i]);
            else{
                while(!op.empty() && prior(op.top())>=prior(str[i])){
                    char ch=op.top();
                    op.pop();
                    int num2=numbers.top();
                    numbers.pop();
                    int num1=numbers.top();
                    numbers.pop();
                    int result=solve(num1,num2,ch);
                    numbers.push(result);
                }
                op.push(str[i]);
            }
        }
    }
    if(!op.empty()){
        while(!op.empty()){
            char ch=op.top();
            op.pop();
            int num2=numbers.top();
            numbers.pop();
            int num1=numbers.top();
            numbers.pop();
            int result=solve(num1,num2,ch);
            numbers.push(result);
        }
    }
    cout<<"The result of the expression is: "<<numbers.top()<<endl;
    cout<<(3+5)*2-8/4;
    return 0;
}