// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     long long n,x,ans=0;
//     cin>>n>>x;
//     for(long long factor=1;factor<=n;factor *=10){
//         long long lower=n%factor;
//         long long cur=n/factor%10;
//         long long higher=n/(factor*10);

//         if(cur>x) ans+=(higher+1)*factor;
//         else if(cur==x) ans+=higher*factor+lower+1;
//         else ans+=higher*factor;
//     }
//     cout<<ans;
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n, x, ans = 0;
    cin >> n >> x;
    for(long long factor = 1; factor <= n; factor *= 10){
        long long lower = n % factor;
        long long cur = n / factor % 10;
        long long higher = n / (factor * 10);

        if(x != 0){
            if(cur > x) ans += (higher + 1) * factor;
            else if(cur == x) ans += higher * factor + lower + 1;
            else ans += higher * factor;
        } else {
            // x == 0：最高位不能是 0
            if(higher == 0) break;          // 这一位就是最高位，不能放 0
            if(cur > 0) ans += higher * factor;
            else /* cur == 0 */ ans += (higher - 1) * factor + lower + 1;
        }
    }
    cout << ans;
    return 0;
}
