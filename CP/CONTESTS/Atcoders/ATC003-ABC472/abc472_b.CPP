// https://atcoder.jp/contests/abc472/tasks/abc472_b

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(int n, vector<int>l){
    ll sum=0;
    for (auto i:l) sum+=i;

    ll diff=INT_MAX;
    ll curr_sum=0;
    for (int i=0;i<n;i++){
        curr_sum+=l[i];
        sum-=l[i];
        diff=min(diff,abs(curr_sum-sum));
    }
    cout<<diff;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int n;
    cin>>n;
    vector<int> l(n);
    for (auto& a:l){
        cin>>a;
    }
    solve(n,l);
}