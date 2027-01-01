#include<bits/stdc++.h>
using namespace std;

struct Student{
    int chinese,math,english;
    int total;
};

int main(){
    int N;
    cin>>N;
    vector<Student> s(N);
    for(int i=0;i<N;i++){
        cin>>s[i].chinese>>s[i].math>>s[i].english;
        s[i].total=s[i].chinese+s[i].math+s[i].english;
    }
    int ans=0;
    for(int i=0;i<N;i++){
        for(int j=i+1;j<N;j++){
            if( abs(s[i].chinese-s[j].chinese)<=5&&
                abs(s[i].math   -   s[j].math)<=5&&              
                abs(s[i].english-s[j].english)<=5&&
                abs(s[i].total  -   s[j].total)<=10 ){
                    ans++;
                }
        }
    }
    cout<<ans<<endl;
    return 0;  
}