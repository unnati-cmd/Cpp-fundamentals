#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(10);
    v.push_back(0);
    v.push_back(1);
    v.push_back(5);
    v.push_back(0);
    v.push_back(6);
    v.push_back(9);
    int i,j;
    for(i=0,j=v.size()-1;i<j;i++){
        if(v[i]==0){
            swap(v[i],v[j]);
            j--;
        }
    }
    
    if(j==v.size()-1) cout<<"No Zeroes."<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}