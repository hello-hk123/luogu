#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long k;
    double sum=0;
    cin>>k;
    for(long long i=1;;i++){
        sum+=1.0/i;
        if(sum>k){
            cout<<i;
            return 0;
        }
    }
    return 0;
}