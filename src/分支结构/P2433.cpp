#include<iostream>
#include<cmath>
#define PI 3.141593
using namespace std;
int main() {
    int T;
    cin >> T;
    if (T == 1) {
        // 粘贴问题 1 的主函数代码，除了 return 0
        cout << "I love Luogu!";
    } else if (T == 2) {
        // 粘贴问题 2 的主函数代码，除了 return 0
        cout << 2 + 4 << " " << 10 - 2 - 4;
    } else if (T == 3) {
        // 请自行完成问题 3 的代码
        cout<<14/4<<endl<<(14/4)*4<<endl<<14%4;
    } else if (T == 4) {
        // 请自行完成问题 4 的代码
        cout<<500.0/3;
    } else if (T == 5) {
        cout<<(260+220)/(12+20);
    } else if (T == 6) {
        // 请自行完成问题 6 的代码
        cout<<hypot(9,6);
    } else if (T == 7) {
        // 请自行完成问题 7 的代码
        cout<<100+10<<"\n"<<100+10-20<<"\n"<<0;
    } else if (T == 8) {
        // 请自行完成问题 8 的代码
        cout<<PI*2*5<<endl<<PI*5*5<<endl<<4.0/3*PI*5*5*5;
    } else if (T == 9) {
        // 请自行完成问题 9 的代码
        cout<<22;
    } else if (T == 10) {
        // 请自行完成问题 10 的代码
        double x=double((8*30-10*6))/(30-6);
        cout<<int((10*6+4*x)/10);
    } else if (T == 11) {
        // 请自行完成问题 11 的代码
        cout<<100.0/(8-5);
    } else if (T == 12) {
        // 请自行完成问题 12 的代码
        cout<<'M'-'A'+1<<"\n"<<char('A'+18-1);
    } else if (T == 13) {
        // 请自行完成问题 13 的代码
        cout<<int(cbrt(4.0/3*PI*(4*4*4+10*10*10)));
    } else if (T == 14) {
        // 请自行完成问题 14 的代码
        for(int i=0;i<110;i++){
            int num=10+110-i;
            if(num*i==3500){
                cout<<i;
                break;
            }
        }
    }
    return 0;
}
 