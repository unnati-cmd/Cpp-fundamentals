#include<iostream>
#include<vector>
#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<v.size();i++){
        cout<<"Enter the element:\t";
        cin>>v[i];
    }
    int x;
    cout<<"Enter the value to be check:\t";
    cin>>x;
    // for(int p=0;p<n;p++){
    //     for(int j=p+1;j<n;j++){
    //         if(v[p]==v[j]){
    //             for(int k=j;k<n-1;k++){
    //                 v[k]=v[k+1];
    //             }
    //             n--;
    //             j--;
    //         }
    //     }
    // }
    sort(v.begin(),v.end());
    int k=0;
    for(int i=0;i<n-1;i++){
        for(int j=i;j<n;j++){
            if(v[i]+v[j]==x && v[j]!=v[j+1]){
                k++;
                cout<<"Doublets: "<<v[i]<<" "<<v[j]<<endl;
            }
        }
    }
    if(n==0) cout<<"No doublet found."<<endl;
}