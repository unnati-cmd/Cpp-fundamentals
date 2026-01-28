#include<iostream>
#include<queue>
#include<stack>
using namespace std;
int main(){
    queue<int> q;
    stack<int> s;
    for(int i=1;i<5;i++){
        q.push(i);
    }
    cout<<q.front()<<endl;
    int n=q.size();
    for(int i=0;i<n;i++){
        int x=q.front();
        q.pop();
        s.push(x);
    }
    for(int i=0;i<n;i++){
        int x=s.top();
        s.pop();
        q.push(x);
    }
    cout<<q.front()<<endl;
}