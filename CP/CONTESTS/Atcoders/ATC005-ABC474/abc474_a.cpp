// https://atcoder.jp/contests/abc474/tasks/abc474_a

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int n;
    cin>>n;

    for (int i=1;i<=3;i++){
        if (i!=n) {
            cout<<i;
            break;
        }
    }
}