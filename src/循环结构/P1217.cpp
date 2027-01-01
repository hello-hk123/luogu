#include<bits/stdc++.h>
using namespace std;

bool isPrime(int x){
    if(x<2) return false;
    if(x==2) return true;
    if(x%2==0) return false;
    for(int i=3;i*i<=x;i+=2){
        if(x%i==0) return false;
    }
    return true;
}

bool isHuiWen(int x){
    int rev=0,temp=x;
    while(temp>0){
        int ge=temp%10;
        rev=10*rev+ge;
        temp/=10;
    }
    if(x==rev) return true;
    return false;
}
int main(){
    int a,b;
    cin>>a>>b;
    for(int i=a;i<=b;i++){
        if(isHuiWen(i)&&isPrime(i)) cout<<i<<"\n";
    }
    return 0;
}