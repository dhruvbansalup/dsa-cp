// https://codeforces.com/problemset/problem/69/A

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n;
    cin>>n;
    ll x[n],y[n],z[n];
    for(int i=0;i<n;i++){
        cin>>x[i]>>y[i]>>z[i];
    }
    ll Sx=0,Sy=0,Sz=0;
    for (int i=0;i<n;i++){
        Sx+=x[i];
        Sy+=y[i];
        Sz+=z[i];
    }
    if (Sx==0 && Sy==0 && Sz==0) cout<<"YES";
    else cout<<"NO";
    return;    
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}