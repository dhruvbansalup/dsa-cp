// https://codeforces.com/problemset/problem/266/B

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n,t;
    cin>>n>>t;
    char line[n];
    for (int i=0;i<n;i++) cin>>line[i];

    for (int time=0;time<t;time++){
        for (int i=0;i<n-1;i++){
            if (line[i]=='B' && line[i+1]=='G') {
                swap(line[i],line[i+1]);
                i++;
            }
        }
    }
    for (int i=0;i<n;i++) cout<<line[i];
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