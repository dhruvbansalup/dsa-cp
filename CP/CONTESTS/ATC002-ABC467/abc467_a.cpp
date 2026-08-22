// https://atcoder.jp/contests/abc467/tasks/abc467_a

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;

void solve(){

    ld h, w;
    cin>>h>>w;
    h=h/100;
    if (((w/h)/h)>=25){
        cout<<"Yes";
    }else{
        cout<<"No";
    }

}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    // int cases;
    // cin>>cases;
    // while(cases--) solve();

    solve();
}