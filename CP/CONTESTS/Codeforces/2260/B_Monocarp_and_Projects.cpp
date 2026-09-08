#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


ll solve(){
    ll x, y, k;
    cin>>x>>y>>k;
    ll count=0;
    
    ll d=y-x;
    while(d>=x && k>0){
        count+=d%x;
        x++;
        k--;
    }
    if (k){
        count+=d*k;
    }
    return count;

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
    while(cases--) cout<<solve()<<endl;
}