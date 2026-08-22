// https://atcoder.jp/contests/abc467/tasks/abc467_c

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    ll N, M;
    vector<ll>A(N);
    vector<ll>B(N-1);
    for (auto &e:A) cin>>e;
    for (auto &e:B) cin>>e;

    vector<ll>rem(N-1);
    for (int i=0;i<N-1;i++){
        rem[i]=(A[i]+A[i+1])%M;
    }
    for (int i=0;i<N-1;i++){
        if ()
    }
    

}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    solve();
}