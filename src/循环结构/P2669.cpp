#include<bits/stdc++.h>
using namespace std;

int main(){
    int k,sum=0,ans=0;
    cin>>k;
    for(int i=1;;i++){
        sum+=i;
        if(k<sum){
                sum-=i;
                int dif=k-sum;
                for(int j=1;j<=i-1;j++){
                    ans+=j*j;
                }
                ans+=i*dif;
                cout<<ans;
                return 0;
        }
    }
    // int k,sum=0;
    // cin>>k;
    // for(int i=1;i<=k;i++){
    //     if (k>i){
    //         k-=i;
    //         sum+=i*i;
    //     }
    //     else{
    //         sum+=i*k;
    //     }
    // }
    // cout<<sum;
    // return 0;
}