#include<iostream>
#include<cmath>
using namespace std;
int main(){
    for(int i=1;i<=500;i++){
        int size=0,num=0;
        int temp=i;
        while(temp!=0){
            temp/=10;
            size++;
        }
        temp=i;
        while(temp!=0){
            int r=temp%10;
            num+=pow(r,size);
            temp/=10;
        }
        if(num==i) cout<<num<<" ";
    }
}