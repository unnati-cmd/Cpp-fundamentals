#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v1,v2;
    // v1.push_back(1);
    // v1.push_back(4);
    // v1.push_back(5);
    // v1.push_back(8);
    // v2.push_back(2);
    // v2.push_back(3);
    // v2.push_back(6);
    // v2.push_back(7);
    // v2.push_back(8);
    // v2.push_back(10);
    v1.push_back(1);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(0);
    v1.push_back(0);
    v1.push_back(0);
    v2.push_back(2);
    v2.push_back(5);
    v2.push_back(6);

    int n=3,m=3;
    vector<int> v3(m+n);
    for(int i=0,j=0,k=0;k<m+n;){
        if(i<m && (j>=m || v1[i]<=v2[j])){
            v3[k++]=v1[i++];
        }
        else if(j<n && (i>=n || v2[j]<=v1[i])){
            v3[k++]=v2[j++];
        }
    }

    //Sir's method:
    // int i=0,j=0,k=0;
    // while(i<n && j<m){
    //     if(v1[i]<v2[j]){
    //         v3[k]=v1[i];
    //         i++;
    //     }
    //     else{
    //         v3[k]=v2[j];
    //         j++;
    //     }
    //     k++;
    // }
    // if(i==n){
    //     while(j<m){
    //         v3[k]=v2[j];
    //         k++;
    //         j++;
    //     }
    // }
    // if(j==n){
    //     while(i<n){
    //         v3[k]=v1[i];
    //         k++;
    //         i++;
    //     }
    // }
    for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";
    }
    cout<<"  ";
    for(int i=0;i<m;i++){
        cout<<v2[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<m+n;i++){
        cout<<v3[i]<<" ";
    }
}