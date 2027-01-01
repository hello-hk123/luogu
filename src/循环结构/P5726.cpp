#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,sum=0;
    cin>>n;
    vector<int> v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    auto minIt=min_element(v.begin(),v.end());
    v.erase(minIt);
    auto maxIt=max_element(v.begin(),v.end());
    v.erase(maxIt);
    for(int i:v){
        sum+=i;
    }
    cout<<fixed<<setprecision(2)<<double(sum)/(n-2);
    return 0;
}