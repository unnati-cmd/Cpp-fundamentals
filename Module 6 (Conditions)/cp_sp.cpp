#include<iostream>
using namespace std;
int main(){
    float cp,sp;
    cout<<"Enter the cost price of youe good:\t";
    cin>>cp;
    cout<<"Enter the selling price of yout good:\t";
    cin>>sp;
    if(cp<sp) cout<<"Profit made of: "<<cp-sp<<"rs"<<endl;
    else if(sp<cp) cout<<"Loss incurred of: "<<-(sp-cp)<<"rs"<<endl;
    else cout<<"No loss No gain made."<<endl;
}