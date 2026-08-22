// https://atcoder.jp/contests/abc472/tasks/abc472_a

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    string s;
    cin>>s;
    string ans="";
    for(char c:s){
        if (c=='A'){
            ans=ans+c;
        }else{
            ans=ans+'.';
        }
    }
    cout<<ans;
    return 0;
}