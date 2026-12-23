#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    int sum=0,k=0;
    cin>>s;
    for(int i=0;i<(int)s.size();i++){
        if(s[i]=='-') continue;
        k++;
        if(k<=9) sum += k*(s[i]-'0');
        else break;
    }
    int mol=sum%11;
    char corret=(mol==10)?'X':char(mol+'0');
    if(corret==s[s.size()-1]){
        cout<<"Right";
    }else{
        s[s.size()-1]=corret;
        cout<<s;
    }
    return 0;
}