#include<bits/stdc++.h>
using namespace std;

int main(){
    int s1,s2,s3,max_f=INT_MIN,ans;
    int arr[100]={0};
    cin>>s1>>s2>>s3;
    for(int i=1;i<=s1;i++){
        for(int j=1;j<=s2;j++){
            for(int k=1;k<=s3;k++){
                arr[i+j+k]++;
            }
        }
    }
    for(int i=0;i<=s1+s2+s3;i++){
        if(arr[i]>max_f){
            max_f=arr[i];
            ans=i;
        }
    }
    cout<<ans;
    return 0;
}