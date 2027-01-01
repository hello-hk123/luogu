#include<bits/stdc++.h>
using namespace std;

int main(){
    int N,rev=0;
    cin>>N;
    while(N!=0){
        int ge=N%10;
        rev=rev*10+ge;
        N/=10;
    }
    cout<<rev;
    return 0;
}

