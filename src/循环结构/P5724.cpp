#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    if(!(cin>>n)||n<=0) return 0;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());
    cout<<arr[n-1]-arr[0];
    return 0;
}