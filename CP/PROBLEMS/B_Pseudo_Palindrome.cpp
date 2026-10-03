// https://codeforces.com/gym/106179/problem/B

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n,d;
    cin>>n>>d;
    vector<int>a(n);
    for (int& i:a) cin>>i;
    sort(a.begin(), a.end());
    
    int check=n%2!=0;
    for (int i=1;i<n;i+=2){
        if (a[i]-a[i-1]>d){
            if (check){
                check--;
                i--;
                continue;
            }
            cout<<"NO"<<"\n";
            return;
        }
    }
    cout<<"YES"<<"\n";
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