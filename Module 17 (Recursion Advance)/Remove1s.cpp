#include<iostream>
#include<vector>
using namespace std;
vector<int>& remove1s(int* arr,int n, vector<int> & dup,int idx){
    if(idx==n){
        return dup;
    }
    int num=arr[idx];
    if(num==1){
        remove1s(arr,n,dup,idx+1);
    }
    else{
        dup.push_back(num);
        remove1s(arr,n,dup,idx+1);
    }
}
int main(){
    int n;
    cout<<"Enter length: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector <int> v;
    v=remove1s(arr,n,v,0);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}