#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    ll a, b, c;
    cin>>a>>b>>c;
    
    if (a<b){
        cout<<max(abs((a+c)-b),abs(a-b))<<"\n";
    }
    else{
        cout<<(a+c)-b<<"\n";
    }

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