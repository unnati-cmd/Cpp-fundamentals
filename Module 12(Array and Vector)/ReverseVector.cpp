#include<iostream>
#include<vector>
#include <bits/stdc++.h>
using namespace std;
void display(vector <int> v,int n){
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    vector <int> v;
    for(int i=0;i<n;i++){
        int p;
        cout<<"Enter element:\t";
        cin>>p;
        v.push_back(p);
    }
    display(v,n);
    // for(int i=0;i<=v.size()/2;i++){
    //     int temp=v[i];
    //     v[i]=v[v.size()-i-1];
    //     v[v.size()-i-1]=temp;
    // }
    reverse(v.begin(),v.end());
    display(v,v.size());
}