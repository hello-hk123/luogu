#include<bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cin>>N;
    vector<vector<int>> v(N+1,vector<int>(N+1,0));
    v[1][(N+1)/2]=1;
    for(int k=2;k<=N*N;k++){
        for(int i=1;i<=N;i++){
            for(int j=1;j<=N;j++){
                if(v[i][j]==k-1){
                    if((i==1)&&(j!=N)) v[N][j+1]=k;
                    else if((j==N)&&(i!=1)) v[i-1][1]=k;
                    else if((i==1)&&(j==N)) v[i+1][j]=k;
                    else if((i!=1)&&(j!=N)){
                        (v[i-1][j+1]==0)?(v[i-1][j+1]=k):(v[i+1][j]=k);
                    }
                }
            }
        }
    }
    
    for(int i=1;i<=N;i++){
        for(int j=1;j<=N;j++){
            cout<<v[i][j]<<((j==N)?'\n':' ');
        }
    }
    return 0;
}