#include<iostream>
using namespace std;
int main(){
    int num,a=0;
    cout<<"Enter any number:\t";
    cin>>num;
    for(int i=2;i<=num/2;i++){
        if(num%i==0){
            a++;
            break;
        }
    }
    //using another variable
    if(num==1) cout<<"Neither prime nor composite.";
    else if(a>0) cout<<"Not Prime.";
    else cout<<"Prime.";
}