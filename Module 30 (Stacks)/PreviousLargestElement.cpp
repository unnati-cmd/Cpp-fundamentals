#include<iostream>
#include<stack>
using namespace std;
void pregreater(int* arr,int n){
    stack <int> st;
    int pge[n];
    pge[0]=-1;
    st.push(arr[0]);
    for(int i=1;i<n;i++){
        while(!st.empty() && arr[i]>st.top()){
            st.pop();
        }
        if(st.empty()) pge[i]=-1;
        else pge[i]=st.top();
        st.push(arr[i]);
    }
    for (int i=0;i<n;i++){
        cout<<pge[i]<<" ";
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
    pregreater(arr,n);
    return 0;
}