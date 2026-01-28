#include<iostream>
using namespace std;
int main(){
    float per;
    cout<<"Enter your percentage:\t";
    cin>>per;
    // if(per>=91 && per<=100) cout<<"Excellent."<<endl;
    // else if(per>=81 && per<=90) cout<<"Very Good"<<endl;
    // else if(per>=71 && per<=80) cout<<"Good"<<endl;
    // else if(per>=61 && per<=70) cout<<"Can do Better"<<endl;
    // else if(per>=51 && per<=60) cout<<"Average"<<endl;
    // else if(per>=41 && per<=50) cout<<"Below Average"<<endl;
    // else cout<<"Fail";

//Or
    if(per>=91) cout<<"Excellent."<<endl;
    else if(per>=81) cout<<"Very Good"<<endl;
    else if(per>=71) cout<<"Good"<<endl;
    else if(per>=61) cout<<"Can do Better"<<endl;
    else if(per>=51) cout<<"Average"<<endl;
    else if(per>=41) cout<<"Below Average"<<endl;
    else cout<<"Fail";
}