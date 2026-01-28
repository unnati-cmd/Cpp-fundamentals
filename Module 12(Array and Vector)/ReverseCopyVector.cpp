#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++){
        cout<<"Enter element:\t";
        int k;
        cin>>k;
        v.push_back(k);
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

    vector<int> p;
    for(int i=v.size()-1;i>=0;i--){
        p.push_back(v[i]);
    }

    // vector<int> p(v.size());
    // for(int i=v.size()-1;i>=0;i--){
    //     p[v.size()-i-1]=v[i];
    // }
    cout<<endl;
    for(int i=0;i<p.size();i++){
        cout<<p[i]<<" ";
    }
}