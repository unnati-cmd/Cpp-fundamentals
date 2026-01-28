#include<iostream>
#include<stack>
using namespace std;
void span(int* arr,int n){
    stack <int> st;
    int pgei[n];
    pgei[0]=1;
    st.push(0);
    for(int i=1;i<n;i++){
        while(!st.empty() && arr[i]>arr[st.top()]){
            st.pop();
        }
        if(st.empty()) pgei[i]=i+1;
        else pgei[i]=i-st.top();
        st.push(i);
    }
    for (int i=0;i<n;i++){
        cout<<pgei[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n=8;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter: ";
        cin>>arr[i];
    }
    for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    span(arr,n);
    return 0;
}