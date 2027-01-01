#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> v;
    v.push_back(n);
    while(n!=1){
        if(n%2!=0){
            n=3*n+1;
            v.push_back(n);
        } 
        else{
            n/=2;
            v.push_back(n);
        } 
    }
    for(int i=int(v.size())-1;i>=0;i--){
        cout<<v[i]<<((i==0)?'\n':' ');
    }
    return 0;
}