#include<iostream>
#include<string>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    string str;
    cout<<"Enter the string:\t";
    getline(cin,str);

    //non-efficient method
    //int max=0;
    // char ch;
    // for(int i=0;i<str.size()-1;i++){
    //     int count=1;
    //     for(int j=i+1;j<str.size();j++){
    //         if(str[i]==str[j]) count++;
    //     }
    //     if(count>max){
    //         max=count;
    //         ch=str[i];
    //     }
    // }  
    // for(int i=0;i<str.size()-1;i++){
    //     int count=1;
    //     for(int j=i+1;j<str.size();j++){
    //         if(str[i]==str[j]) count++;
    //     }
    //     if(count==max ){
    //         cout<<str[i]<<" occurred "<<max<<" times"<<endl;  
    //     }
    // } 


    //efficient method
    vector<int> arr(26,0);
    for(int i=0;i<str.length();i++){
        arr[(int)str[i]-97]++;
    } 
    int max=*(max_element(arr.begin(),arr.end()));
    for(int i=0;i<26;i++){
        if(arr[i]==max){
            cout<<(char)(i+97)<<" occurred "<<max<<" times"<<endl;  
        }
    }
}