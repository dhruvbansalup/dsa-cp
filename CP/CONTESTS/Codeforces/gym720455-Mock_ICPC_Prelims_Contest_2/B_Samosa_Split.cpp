// https://codeforces.com/gym/720455/problem/B

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


ll solve(){
    ll n;
    cin>>n;
    vector<ll>a(n);
    vector<ll>b(n);
    for (ll&i:a) cin>>i;
    for (ll&i:b) cin>>i;

    if (a[0]<b[0]) return -1;

    ll count=0;

    for (ll i=0;i<n-1;i++){
        if (a[i]==b[i]) continue;
        else if (a[i]>b[i]){
            ll diff=a[i]-b[i];
            if (count>LLONG_MAX-diff) return -1;
            count+=diff;
            a[i+1]+=diff*2;
            a[i]-=diff;
        }
        else if (a[i]<b[i]) return -1;
    }

    if (a[n-1]==b[n-1]) return count;
    else return -1;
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
    while(cases--) cout<<solve()<<"\n";
}