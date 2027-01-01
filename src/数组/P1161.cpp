#include<bits/stdc++.h>
using namespace std;
int arr[2000005],n,t;
double a;
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a>>t;
            for(int j=1;j<=t;j++){
                arr[int(a*j)]^=1;
            }
        }
    for(int i=1;i<=sizeof(arr)/sizeof(arr[0]);i++){
        if(arr[i]==1) {
            cout<<i;
            return 0;
        }
    }
    return 0;
}