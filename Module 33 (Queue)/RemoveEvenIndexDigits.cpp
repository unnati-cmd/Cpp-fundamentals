#include<iostream>
#include<queue>
using namespace std;
void display(queue<int> q){
    int n=q.size();
    while(n--){
        cout<<q.front()<<" ";
        q.pop();
    }
    cout<<endl;
}
int main(){
    queue<int> q;
    for(int i=1;i<=5;i++){
        q.push(i);
    }
    display(q);

    // int n=(q.size()/2)+1;
    // while(n--){
    //     q.pop();
    //     if(n!=0){
    //         int x=q.front();
    //         q.push(x);
    //         q.pop();
    //     }
    // }

    //OR
    int n=q.size();
    for(int i=0;i<n;i++){
        if(i%2!=0){
            int x=q.front();
            q.push(x);
        }
        q.pop();
    }
    q.front();
    display(q);
}