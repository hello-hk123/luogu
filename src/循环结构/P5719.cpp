#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,k,sum_A=0,sum_B=0,count_A=0,count_B=0;
    cin>>n>>k;
    for(int i=1;i<=n;i++){
        if(i%k==0){
            sum_A+=i;
            count_A++;
        }else{
            sum_B+=i;
            count_B++;
        }
    }
    double avg_A=double(sum_A)/count_A;
    double avg_B=double(sum_B)/count_B;
    cout<<fixed<<setprecision(1)<<avg_A<<" "<<avg_B<<endl;
    return 0;
}