#include<iostream>
#include<vector>
using namespace std;
void display(vector <int> v,int n){
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
void reversePart(vector<int> &v,int p,int q){
    for(int i=p,j=q;i<=j;i++,j--){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
    }

    // int n=q-p+1;
    // for(int i=p;i<=n/2;i++){
    //     int temp=v[i];
    //     v[i]=v[q];
    //     v[q--]=temp;
    // }
    cout<<endl;
}

int main(){
    int n;
    cout<<"Enter the number of terms:\t";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int p;
        cout<<"Enter element:\t";
        cin>>p;
        v.push_back(p);
    }
    display(v,n);
    reversePart(v,5,6);
    display(v,n);
}