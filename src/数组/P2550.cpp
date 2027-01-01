#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    int rig[7],ans[8]={0};
    vector<vector<int>> v(n,vector<int>(7));

    for(int i=0;i<7;i++){
        cin>>rig[i];
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<7;j++){
            cin>>v[i][j];
        }
    }

    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<7;j++){
            for(int k=0;k<7;k++){
                if(rig[k]==v[i][j]) count++;
            }
        }
        ans[count]++;
    }

    for(int i=7;i>=1;i--){
        cout<<ans[i]<<((i==1)?'\n':' ');
    }
    return 0;   
}