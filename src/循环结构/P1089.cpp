#include<bits/stdc++.h>
using namespace std;

int main(){
    int cost,rem=0,save=0;
    for(int i=1;i<=12;i++){
        cin>>cost;
        rem+=300;
        if(rem>=cost){
            rem-=cost;
            if(rem>=100) {
                save+=(rem/100)*100;
                rem%=100;
            }
        }else {
            cout<<-i;
            return 0;
        }
    }
    cout<<rem+save*1.2<<"\n";
    return 0;   
}