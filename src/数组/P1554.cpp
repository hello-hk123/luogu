#include<bits/stdc++.h>
using namespace std;

int main(){
    int M,N;
    cin>>M>>N;
    int digit[10]={0};
    for(int i=M;i<=N;i++){
        int temp=i;
        while(temp!=0){
            int ge=temp%10;
            digit[ge]++;
            temp/=10;
        }
    }
    for(int i:digit){
        cout<<i<<" ";
    }
    return 0;
}