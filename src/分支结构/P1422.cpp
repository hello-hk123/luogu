#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int x;
    double y;
    cin>>x;
    if(x<=150){
        y=0.4463*x;
    }else if(x<400){
        y=0.4463*150+0.4663*(x-150);
    }else{
        y=0.4463*150+0.4663*(400-150)+0.5663*(x-400);
    }
    cout<<fixed<<setprecision(1)<<y<<endl;
    return 0;
}