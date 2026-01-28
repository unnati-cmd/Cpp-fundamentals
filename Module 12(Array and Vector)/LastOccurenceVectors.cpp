#include<iostream>
#include<vector>
using namespace std;
int main(){
    int num,x;
    cout<<"Enter the number of terms:\t";
    cin>>num;
    vector<int> v(num);
    for(int i=0;i<v.size();i++){
        cout<<"Enter element:\t";
        cin>>v[i];
    }
    cout<<"Enter the number to check:\t";
    cin>>x;
    num=0;
    for(int i=v.size()-1;i>=0;i--){
        if(v[i]==x){
            cout<<"Number found at "<<i<<" position."<<endl;
            num++;
            break;
        }
    }
    if(num==0) cout<<"Number not found."<<endl;
}