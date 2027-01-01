#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    string s;
    cin>>n>>s;
    const char* arr[10][5] = {
        {"XXX","X.X","X.X","X.X","XXX"}, // 0
        {"..X","..X","..X","..X","..X"}, // 1
        {"XXX","..X","XXX","X..","XXX"}, // 2
        {"XXX","..X","XXX","..X","XXX"}, // 3
        {"X.X","X.X","XXX","..X","..X"}, // 4
        {"XXX","X..","XXX","..X","XXX"}, // 5
        {"XXX","X..","XXX","X.X","XXX"}, // 6
        {"XXX","..X","..X","..X","..X"}, // 7
        {"XXX","X.X","XXX","X.X","XXX"}, // 8
        {"XXX","X.X","XXX","..X","XXX"}  // 9
    };
    for(int i=0;i<5;i++){
        for(int j=0;j<n;j++){
            cout<<arr[s[j]-'0'][i];
            if(j==n-1) cout<<"\n";
            else cout<<".";
        }
    }
    return 0;
}