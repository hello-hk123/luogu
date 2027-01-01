#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,ans=1,MAX=-1;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n-1;i++){
        if(arr[i+1]-arr[i]==1) ans++;
        else ans=1;
        MAX=max(ans,MAX);
    }
    cout<<MAX;
    return 0;
}