#include<bits/stdc++.h>
using namespace std;

int main(){
    int count;
    cin>>count;
    int x,minVal=INT_MAX;
    for(int i=0;i<count;i++){
        cin>>x;
        if(minVal>x) minVal=x;
    }
    cout<<minVal;
    return 0;
}