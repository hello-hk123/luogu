#include<bits/stdc++.h>
using namespace std;

int main(){
    int a,count=1;
    cin>>a;
    while(a!=1){
        a /=2;
        count++;
    }
    cout<<count<<endl;
    return 0;
}