//好题 不会 方向数组

#include<bits/stdc++.h>
using namespace std;
int n,arr[20][20];
int main(){
    cin>>n;
    int x=1,y=1;
    arr[x][y]=1;
    int dx[4]={0,1,0,-1};
    int dy[4]={1,0,-1,0};
    int dir=0;
    for(int i=2;i<=n*n;i++){
        int nx=x+dx[dir];
        int ny=y+dy[dir];
        if(nx<1||nx>n||ny<1||ny>n||arr[nx][ny]!=0){
            dir=(dir+1)%4;
            nx=x+dx[dir];
            ny=y+dy[dir];
        }
        x=nx;
        y=ny;
        arr[x][y]=i;
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<setfill(' ')<<setw(3)<<arr[i][j];
        }
        cout<<"\n";
    }
    return 0;
}