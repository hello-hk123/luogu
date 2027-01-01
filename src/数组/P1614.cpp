#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    int sum=0;
    for(int i=0;i<m;i++) sum+=v[i];
    int mi=sum;
    for(int i=m;i<n;i++){
        sum=sum+v[i]-v[i-m];
        mi=min(mi,sum);
    }
    cout<<mi;
    return 0;
}