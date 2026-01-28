#include<iostream>
#include<sstream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    string s,temp,str;
    cout<<"Enter the string:\t";
    getline(cin,s);
    stringstream ss(s);
    vector<string> v;
    int maxi=0;
    while(ss>>temp){
        v.push_back(temp);
    }
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++){
        int count=1;
        if(v[i]==v[i+1]){
            count++;
            if(count>maxi){
                maxi=count;
                str=v[i];
            }
        }
        
    }
    cout<<str<<" occurred "<<maxi<<" times. "<<endl;
}