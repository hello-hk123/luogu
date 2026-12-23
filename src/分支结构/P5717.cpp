#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b>>c;
    int x[]={0,a,b,c};
    sort(x+1,x+4);
    if(x[1]+x[2]<=x[3]) {
    cout<<"Not triangle\n";
    return 0;
    }
    if(x[1]*x[1]+x[2]*x[2]==x[3]*x[3]) cout<<"Right triangle\n";
    if(x[1]*x[1]+x[2]*x[2]>x[3]*x[3]) cout<<"Acute triangle\n";
    if(x[1]*x[1]+x[2]*x[2]<x[3]*x[3]) cout<<"Obtuse triangle\n";
    if(x[1]==x[2]||x[2]==x[3]) cout<<"Isosceles triangle\n";
    if(x[1]==x[2]&&x[2]==x[3]) cout<<"Equilateral triangle\n";
    return 0;
}