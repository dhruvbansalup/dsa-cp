// https://codeforces.com/gym/719724

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    ll n;
    cin>>n;
    vector<ll>a(n);
    for (ll&i:a)cin>>i;

    sort(a.begin(), a.end());
    
    ll count=0;
    int i=0;
    while (i<n){
        if (i+1>=n) break;
        if (a[i]==a[i+1]){
            count++;
            i+=2;
            continue;
        }
        a[i]++;
        if (a[i]==a[i+1]){
            count++;
            i+=2;
            continue;
        }
        i++;
    }
    
    cout<<count<<"\n";

}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    ll cases;
    cin>>cases;
    while(cases--) solve();
}