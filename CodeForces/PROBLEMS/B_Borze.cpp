// https://codeforces.com/problemset/problem/32/B

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    string s;
    cin>>s;
    string ans;
    for (int i=0;i<s.size();i++){
        if (s[i]=='.') ans+='0';
        else if (s[i]=='-'){
            if (s[i+1]=='.') ans+='1';
            else ans+='2';
            i++;
        }
    }
    cout<<ans;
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