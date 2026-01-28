#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n,zero=0,one=0;
    cout<<"Enter number of terms:\t";
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++){
        int k;
        cout<<"Enter element:\t";
        cin>>k;
        v.push_back(k);
    }

    //M-I
    // for(int i=0;i<v.size();i++){
    //     if(v[i]==0) zero++;
    //     else one++;
    // }
    // for(int i=0;i<v.size();i++){
    //     if(i<zero) v[i]=0;
    //     else v[i]=1;
    // }
    // display(v);

    //M-II
    n=v.size();
    int i=0,j=n-1;
    while(i<j){
        if(v[i]==0) i++;
        if(v[j]==1) j--;
        //OR if(i<j) break;
        else if(v[i]==1 && v[j]==0){
            v[i]=0;
            v[j]=1;
            i++;
            j--;
        }
    }
    display(v);
    return 0;
}