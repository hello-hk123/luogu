#include<iostream>
#include<iomanip>//输入输出流操纵符的头文件
using namespace std;

int main(){
    double m,h;
    cin>>m>>h;
    double bmi=m/(h*h);
    if(bmi<18.5){
        cout<<"Underweight";
    }else if(bmi<24){
        cout<<"Normal";
    }else{
        //setprecision(n),控制输出保留n位有效数字
        cout<<setprecision(6)<<bmi<<endl<<"Overweight";
    }
    return 0;
}