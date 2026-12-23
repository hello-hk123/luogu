#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[4];
    cin>>arr[1]>>arr[2]>>arr[3];
    sort(arr+1,arr+4);
    cout<<arr[1]/gcd(arr[1],arr[3])<<"/"<<arr[3]/gcd(arr[1],arr[3]);
    return 0;
}