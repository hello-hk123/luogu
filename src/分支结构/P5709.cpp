#include<iostream>
using namespace std;

int main(){
    int m,t,s;
    cin>>m>>t>>s;
    if(t==0){
        cout<<0;
        return 0;
    }
    int remain=m-(s+t-1)/t;//m-(s/t+(s%t!=0))
    /*
    if(remain<0){
        cout<<0;
        return 0;
    }
    else{
        cout<<remain;
    }
    */
   cout<<max(remain,0);
    return 0;
}   
