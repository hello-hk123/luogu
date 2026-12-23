#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[3];
    for(int i=0;i<3;i++){
        cin>>arr[i];
    }
    sort(arr,arr+3);
    string s;
    cin>>s;
    // if(s=="ABC") cout<<arr[0]<<" "<<arr[1]<<" "<<arr[2];
    // if(s=="ACB") cout<<arr[0]<<" "<<arr[2]<<" "<<arr[1];
    // if(s=="BAC") cout<<arr[1]<<" "<<arr[0]<<" "<<arr[2];
    // if(s=="BCA") cout<<arr[1]<<" "<<arr[2]<<" "<<arr[0];
    // if(s=="CAB") cout<<arr[2]<<" "<<arr[0]<<" "<<arr[1];
    // if(s=="CBA") cout<<arr[2]<<" "<<arr[1]<<" "<<arr[0];
    cout<<arr[s[0]-'A']<<" "<<arr[s[1]-'A']<<" "<<arr[s[2]-'A'];
    return 0;
}