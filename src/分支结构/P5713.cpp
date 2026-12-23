#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int localTime=5*n;
    int luoguTime=11+3*n;
    cout<<(localTime<luoguTime?"Local":"Luogu");
    return 0;
}