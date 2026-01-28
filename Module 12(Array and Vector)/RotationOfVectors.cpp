#include<iostream>
#include<vector>
#include <bits/stdc++.h>
using namespace std;
void reversePart(int p,int q,vector<int>&v){
    for(int i=p,j=q;i<=j;i++,j--){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
    }
}
void display(vector<int> &v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n,k;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int k;
        cout<<"Enter element:\t";
        cin>>k;
        v.push_back(k);
    }
    display(v);
    cout<<"Enter the number of rotations:\t";
    cin>>k;
    reversePart(0,n-k-1,v);
    reversePart(n-k,n-1,v);
    reverse(v.begin(),v.end());
    display(v);
    return 0;
}