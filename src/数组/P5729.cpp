#include<bits/stdc++.h>
using namespace std;

int main(){
    int w,x,h,q;
    cin>>w>>x>>h;
    vector<vector<vector<char>>> v(w+1 , vector<vector<char>>(x+1,vector<char>(h+1,1)));

    cin>>q;
    for(int i=0;i<q;i++){
        int x1,y1,z1,x2,y2,z2;
        cin>>x1>>y1>>z1>>x2>>y2>>z2;
        for(int i=x1;i<=x2;i++){
            for(int j=y1;j<=y2;j++){
                for(int k=z1;k<=z2;k++){
                    v[i][j][k]=0;
                }
            }
        }
    }

    int ans=0;
    for(int i=1;i<=w;i++){
        for(int j=1;j<=x;j++){
            for(int k=1;k<=h;k++){
                ans+=v[i][j][k];
            }
        }
    }

    cout<<ans;
    
    return 0;
}