// https://codeforces.com/gym/720455/problem/E

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    ll n;
    cin>>n;
    vector<ll>u(n-1);
    vector<ll>v(n-1);
    for (ll i=0;i<n-1;i++){
        cin>>u[i]>>v[i];
    }
    ll k;
    

}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int cases;
    cin>>cases;
    while(cases--) solve();
}