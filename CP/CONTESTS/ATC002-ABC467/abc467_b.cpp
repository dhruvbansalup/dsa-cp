// https://atcoder.jp/contests/abc467/tasks/abc467_b

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int turn;
    cin>>turn;

    ll lost=0;
    while(turn--){
        ll cost, paid;
        string choice;
        cin>>cost>>paid>>choice;

        if (choice=="keep"){
            lost+=(paid-cost);
        }
    }
    cout<<lost;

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