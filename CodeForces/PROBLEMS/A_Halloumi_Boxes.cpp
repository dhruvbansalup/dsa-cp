// https://codeforces.com/problemset/problem/1903/A

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n,k;
    cin>>n>>k;
    vector<int>arr(n);
    for (int i=0;i<n;i++) cin>>arr[i];

    bool isSorted=true;
    //check sorted
    for (int i=1;i<n;i++){
        if (arr[i]<arr[i-1]){
            isSorted=false;
        }
    }

    if (!isSorted && k<=1){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
    return;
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