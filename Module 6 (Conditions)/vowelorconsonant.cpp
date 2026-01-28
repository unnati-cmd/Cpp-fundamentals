#include<iostream>
using namespace std;
int main(){
    char a;
    cout<<"Enter any alphabet to check:\t";
    cin>>a;
    if((a>=97 && a<122)||(a>=65 && a<90)){
        if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u' || a=='A' || a=='E' || a=='I' || a=='O' || a=='U'){
            cout<<"A vowel";
        }
        else cout<<"A consonant.";
    }
    else cout<<"Not an alphabet.";
}