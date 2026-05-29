// https://codeforces.com/gym/102951/problem/A

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n;
    cin>>n;
    vector<int>x(n),y(n);
    for (int i=0;i<n;i++) cin>>x[i];
    for (int i=0;i<n;i++) cin>>y[i];

    int distance=0;

    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            int dx=(x[j]-x[i]);
            int dy=(y[j]-y[i]);
            int currDis=dx*dx+dy*dy;
            distance=max(distance,currDis);
        }
    }

    cout << distance;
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