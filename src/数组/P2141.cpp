#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,ans=0;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    for(int i=0;i<n;i++){
        bool flag=false;
        for(int j=0;(j<n)&&(!flag);j++){
            if(i==j) continue;
            for(int k=j+1;k<n;k++){
                    if(v[i]==v[j]+v[k]) {
                        ans++;
                        flag=true;
                        break;
                    }
            }
        }
    }
    cout<<ans;
    return 0;
}