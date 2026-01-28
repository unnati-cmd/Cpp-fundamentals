#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int k;
        cout<<"Enter element:\t";
        cin>>k;
        v.push_back(k);
    }
    for(int i=0,j=v.size()-1;i<j;){
        if(v[i]>=0 && v[j]<0){
            int temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;j--;
        }
        else if(v[i]<0) i++;
        else if(v[j]>=0) j--;
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}