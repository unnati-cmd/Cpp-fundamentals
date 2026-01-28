#include<iostream>
#include<stack>
using namespace std;
void nextlarge(int* arr,int n){
    stack <int> st;
    int nea[n];
    nea[n-1]=-1;
    st.push(arr[n-1]);
    for (int i=n-2;i>=0;i--){
        while(!st.empty() && arr[i]>st.top()){
            st.pop();
        }
        if(!st.empty()) nea[i]=st.top();
        else nea[i]=-1;
        st.push(arr[i]);
    }

    for (int i=0;i<n;i++){
        cout<<nea[i]<<" ";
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
    nextlarge(arr,n);
    return 0;
}