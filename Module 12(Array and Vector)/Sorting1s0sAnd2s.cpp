#include<iostream>
#include<vector>
//#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of elements:\t";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int k;
        cout<<"Enter element:\t";
        cin>>k;
        v.push_back(k);
    }
    for(int i=0;i<n-1;i++){
        int k=i+1;
        for(int j=i+1;j<n;j++){
            if(v[i]==v[j]) {
                int temp=v[j];
                v[j]=v[k];
                v[k++]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(v[j]>=v[j+1]){
                int temp=v[j];
                v[j]=v[j+1];
                v[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
}