#include <bits/stdc++.h>
using namespace std;
 int main(){
    int arr[10],m,count=0;
    for(int i=0;i<10;i++){
        cin>>arr[i];
    }
    cin>>m;
    for(int i=0;i<10;i++){
        if((m+30)>=arr[i]){
            count++;
        }
    }
    cout<<count;
    return 0;
 }