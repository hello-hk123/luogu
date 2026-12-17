#include<iostream>
using namespace std;

int main(){
    int a,b,c,d,e,f,time;
    cin>>a>>b>>c>>d;
    time=c*60+d-a*60-b;
    e=time/60;
    f=time%60;
    cout<<e<<" "<<f;
    return 0;
}