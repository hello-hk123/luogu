#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,q,k;
    cin>>n>>q;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<q;i++){
        cin>>k;
        int count=0;
        for(int j=0;j<n;j++){
            if((k+arr[j])%2==0) count++;
        }
        if(count>n/2) cout<<"Yes\n";
        else cout<<"No\n";
    }
    return 0; 
}