#include<iostream>
#include<stack>
#include<cmath>
#include<algorithm>
using namespace std;
string solve(string num1,string num2,char ch){
    string result="";
    result+=num1;
    result+=num2;
    result+=ch;
    return result;
}
int main(){
    string post="-+1*25/98";
    stack<string> numbers;
    for(int i=post.length()-1;i>=0;i--){
        if(post[i]>=48 && post[i]<=57){
            numbers.push(string(1, post[i]));
        }
        else{
            string num1=numbers.top();
            numbers.pop();
            string num2=numbers.top();
            numbers.pop();
            string result=solve(num1,num2,post[i]);
            numbers.push(result);
        }
    }
    cout<<"The answer of the prefix expressions is (reversed order): "<<numbers.top()<<endl; // Output the final result
    return 0;
}