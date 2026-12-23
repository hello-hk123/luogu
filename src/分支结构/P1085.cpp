#include<iostream>
using namespace std;

int main(){
    int maxn=-1,maxm=-1;
    for(int i=1;i<=7;i++){
        int x,y;
        cin>>x>>y;
        int t=x+y;
        if(t>8&&t>maxn){
            maxn=t;
            maxm=i;
        }
    }
    cout<<(maxn==-1?0:maxm);
    return 0;
}