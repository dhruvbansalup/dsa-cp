#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


int solve(){
    ll n;
    cin>>n;
    string s;
    cin>>s;

    ll zero_after_one=0;
    ll countone=0;

    ll ans=0;

    if (s[0]=='1'){
        for (ll i=0;i<n;i++){
            if(s[i]=='0') zero_after_one++;
        }
        return zero_after_one;
    }else{
        for (ll i=0;i<n;i++){
            if (s[i]=='1'){
                countone++;
            }
            if (countone && s[i]=='0'){
                zero_after_one++;
            }
            
            if (countone==1 && zero_after_one>1){
                countone=0;
                zero_after_one=0;
                ans++;
            }
        }
        
        if (zero_after_one==0) return ans;
        else{
            return (min(zero_after_one,countone)+ans);
        }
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
    while(cases--) cout<<solve()<<"\n";
}