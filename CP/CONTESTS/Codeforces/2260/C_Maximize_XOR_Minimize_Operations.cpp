#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;

//TLE
void solve(){
    ll x,y;
    cin>>x>>y;

    ll maxval=0;
    ll ops=0;

    ll count=0;
    while(x>=0){
        ll currVal=x^y;
        if (currVal>maxval){
            maxval=currVal;
            ops=count;
        }

        x--;
        y++;
        count++;
    }

    cout<<maxval<<" "<<ops<<endl;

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