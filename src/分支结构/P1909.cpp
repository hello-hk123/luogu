#include<iostream>
#include<climits>
using namespace std;

int main(){
    int n,a,b,ans=INT_MAX;
    cin>>n;
    for(int i=1;i<=3;i++){
        cin>>a>>b;
        int num=n/a+(n%a!=0);
        int total=num*b;
        if(total<ans){
            ans=total;
        }
    }
    cout<<ans;
    return 0;
}