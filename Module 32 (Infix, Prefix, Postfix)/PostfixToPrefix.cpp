#include<iostream>
#include<stack>
#include<cmath>
using namespace std;
string solve(string num1,string num2,char ch){
    string result="";
    result+=ch;
    result+=num1;
    result+=num2;
    return result;
}
int main(){
    string post="1259-*8/+";
    stack<string> numbers;
    for(int i=0;i<post.length();i++){
        if(post[i]>=48 && post[i]<=57){
            numbers.push(string(1, post[i]));
        }
        else{
            string num2=numbers.top();
            numbers.pop();
            string num1=numbers.top();
            numbers.pop();
            string result=solve(num1,num2,post[i]);
            numbers.push(result);
        }
    }
    cout<<"The answer of the postfix expressions is: "<<numbers.top()<<endl; // Output the final result
    return 0;
}