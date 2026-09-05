// https://codeforces.com/contest/2259/problem/A

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n, k;
    cin>>n>>k;

    string s;
    cin>>s;

    int count=0;

    for (int i=0;i<n/k;i++){
        bool flag=false;
        for (int j=0;j<k;j++){
            if (s[(i*k)+j]=='0'){
                flag=true;
            }
        }
        if (!flag) count++;
    }
    cout<<count<<endl;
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