#include<bits/stdc++.h>
using namespace std;

int main(){
    int count=0;
    double s,sum=0.0,foot=2.0;
    cin>>s;
    while(sum<s){
        sum+=foot;
        foot*=0.98;
        count++;
    }
    cout<<count;
    return 0;
}