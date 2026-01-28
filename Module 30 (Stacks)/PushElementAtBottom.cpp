#include<iostream>
#include<stack>
using namespace std;
void print(stack <int> st){
    stack <int> temp;
    while(st.size()>0){
        cout<<st.top()<<" ";
        temp.push(st.top());
        st.pop();
    }
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
    cout<<endl;
}
int main(){
    stack <int> st;
    st.push(1);
    st.push(2);
    st.push(3);
    st.push(4);

    print(st);

    stack <int> temp;
    //i want to add an element at 3rd position
    for (int i=0;i<2;i++){
        temp.push(st.top());
        st.pop();
    }
    st.push(0);
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }

    print(st);
    return 0;
}