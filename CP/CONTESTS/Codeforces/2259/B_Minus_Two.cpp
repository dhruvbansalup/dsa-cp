#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for (auto &i:nums) cin>>i;
    
    int c0=0,c1=0,c2=0;
    for (int i:nums){
        if (i%2!=0){
            c1++;
        }else if (i%4!=0){
            c2++;
        }else if (i%4==0){
            c0++;
        }
    }
    cout<<max(max(c0,c1),c2)<<endl;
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