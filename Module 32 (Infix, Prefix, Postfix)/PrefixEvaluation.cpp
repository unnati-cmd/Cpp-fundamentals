#include<iostream>
#include<stack>
#include<cmath>
using namespace std;
int solve(int num1,int num2,char ch){
    if(ch=='+') return num1+num2;
    else if(ch=='-') return num1-num2;
    else if(ch=='*') return num1*num2;
    else if(ch=='/') return num1/num2;
    else if(ch=='^') return pow(num1,num2);
    return 0; // Default case, should not be reached
}
int main(){
    string post="+1/*2-598";
    stack<int> numbers;
    for(int i=post.length()-1;i>=0;i--){
        if(post[i]>=48 && post[i]<=57){
            numbers.push(post[i]-48);
        }
        else{
            int num1=numbers.top();
            numbers.pop();
            int num2=numbers.top();
            numbers.pop();
            int result=solve(num1,num2,post[i]);
            numbers.push(result);
        }
    }
    cout<<"The answer of the prefix expressions is: "<<numbers.top()<<endl; // Output the final result
    return 0;
}