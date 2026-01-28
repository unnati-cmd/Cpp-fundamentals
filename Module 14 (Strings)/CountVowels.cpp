#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int n,vowel=0;
    cout<<"Enter the number of terms/chrs:\t";
    cin>>n;
    char s[n];
    cin.ignore();
    cout<<"Enter the string:\t";
    fgets(s,n,stdin);
    for(int i=0;i<n;i++){
        if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
            vowel++;
        }
    }
    cout<<vowel<<" vowels present."<<endl;
}