#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,x,ge,count=0;
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        for(int temp=i;temp!=0;temp/=10){
            ge=temp%10;
            if(x==ge) count++;
        }
    }
    cout<<count;
    return 0;
}