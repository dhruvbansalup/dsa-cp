// https://atcoder.jp/contests/arc221/tasks/arc221_a

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;

void solve(){
    ll N, A, B, C, D;
    cin>>N>>A>>B>>C>>D;

    ll MOD=998244353;

    ll ans=0;

    while (N--){
        B+=A;
        D+=C;
        ans=(ans+__gcd(B,D))%MOD;
    }
    cout<<ans<<endl;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int cases;
    cin>>cases;
    while(cases--) solve();
}