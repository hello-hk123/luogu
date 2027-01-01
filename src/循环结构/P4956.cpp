#include<bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cin>>N;
    for(int K=1;;K++){
        int X=N/364-3*K;
        if(X>0&&X<=100){
            cout<<X<<"\n";
            cout<<K<<"\n";
            break;
        }
    }
    return 0;
}