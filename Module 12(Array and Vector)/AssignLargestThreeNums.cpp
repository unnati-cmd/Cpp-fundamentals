#include<iostream>
#include<vector>
#include<bits/stdc++.h>

using namespace std;
int main(){
    vector<int> v;
    v.push_back(4);
    v.push_back(3);
    v.push_back(34);
    v.push_back(24);
    v.push_back(26);
    v.push_back(40);
    v.push_back(40);
    v.push_back(29);
    v.push_back(34);
    //int max1=0,max2=0,max3=0;
    // for(int i=0;i<v.size();i++){
    //     if(v[i]>max1){
    //         max3=max2;
    //         max2=max1;
    //         max1=v[i];
    //     }
    //     else if(max1>0 && v[i]>max2 && v[i]<max1){
    //         max3=max2;
    //         max2=v[i];
    //     }
    //     else if(max2>0 && v[i]>max3 && v[i]<max2) max3=v[i];
    // }

    //OR

    //Sorting
    sort(v.begin(),v.end());
    //Removing duplicates
    v.erase(unique(v.begin(),v.end()),v.end());
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl<<"Max1: "<<v[v.size()-1]<<endl<<"Max2: "<<v[v.size()-2]<<endl<<"Max3: "<<v[v.size()-3]<<endl;
}