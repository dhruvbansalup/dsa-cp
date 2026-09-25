#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n;
    char c;
    string s;
    cin>>n>>c;
    cin>>s;

    ll count=0;

    int l=0;
    int r=n-1;

    while(l<r){
        if (s[l]!=s[r]){
            if (s[l]==c || s[r]==c) count++;
            else count+=2;
        }
        l++;
        r--;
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

    int cases;
    cin>>cases;
    while(cases--) solve();
}