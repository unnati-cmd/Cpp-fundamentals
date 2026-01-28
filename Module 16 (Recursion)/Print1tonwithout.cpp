#include<iostream>
using namespace std;
void oneton(int n){
    if(n==0) return ;
    oneton(n-1);
    cout<<n<<endl;
}
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    oneton(n);
}