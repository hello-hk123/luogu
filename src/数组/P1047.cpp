#include<bits/stdc++.h>
using namespace std;

int main(){
    int l,m,u,v;
    cin>>l>>m;
    vector<int> vec;
    for(int i=0;i<=l;i++) vec.push_back(i);
    for(int i=0;i<m;i++){
        cin>>u>>v;
        for(int j=u;j<=v;j++){
            vec.erase(std::remove(vec.begin(), vec.end(), j), vec.end());
        }
    }
    cout<<(int)vec.size();
    return 0;
}