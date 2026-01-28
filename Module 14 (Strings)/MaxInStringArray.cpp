#include<iostream>
#include<string>
using namespace std;
int main(){
    string s[6]={"0123","2901","2901","456","00182","940"};
    
    // int i=0,j=5,max;
    // while(i<j){
    //     if(stoll(s[i])>stoll(s[j])){
    //         j--;
    //         max=i;
    //     }
    //     else if(stoll(s[i])<stoll(s[j])){
    //         i++;
    //         max=j;
    //     }
    //     else{
    //         j--;
    //         max=i;
    //     }
    // }
    // cout<<max;

    int max=stoll(s[0]),maxI=0;
    for(int i=1;i<5;i++){
        if(stoll(s[i])>max){
            max=stoll(s[i]);
            maxI=i;
        }
    }
    cout<<maxI;
    
}