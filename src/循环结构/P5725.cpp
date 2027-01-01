#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    cout<<setfill('0');
    for(int i=1;i<=n;i++){
        for(int j=1+(i-1)*n;j<=i*n;j++){
            cout<<setw(2)<<j;
        }
        cout<<"\n";
    }

    cout<<"\n";

    for(int i=1;i<=n;i++){
        for(int j=0;j<2*(n-i);j++){
            cout<<" ";
        }
        for(int j=1+(i-1)*i/2;j<=i+(i-1)*i/2;j++){
            cout<<setw(2)<<j;
        }
        cout<<"\n";
    }

    return 0;
}