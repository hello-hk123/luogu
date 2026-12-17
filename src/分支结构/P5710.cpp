#include<iostream>
using namespace std;

int main(){
// int x;
// cin>>x;
// bool flag1=false,flag2=false;
//     if(x%2==0){
//         flag1=true;
//     }
//     if(x>4&&x<=12){
//         flag2=true;
//     }
//     bool case3=false;
//     if(flag1!=flag2){
//         case3=true;
// }
//     cout<<(flag1&&flag2)<<" "
//     <<(flag1||flag2)<<" "
//     <<case3<<" "
//     <<(!flag1&&!flag2)<<endl;    
//     return 0;
    

// 好解
    int x;
    cin>>x;
    bool flag1=(x%2==0);
    bool flag2=(x>4&&x<=12);
    cout<<(flag1&&flag2)<<" "
    <<(flag1||flag2)<<" "
    <<(flag1!=flag2)<<" "
    <<(!flag1&&!flag2)<<endl;    
    return 0;


}