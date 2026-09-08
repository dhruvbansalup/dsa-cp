#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


ll solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;

    //base case
    if (s[0]=='0') return -1;

    ll maxV=0;

    ll p=0;

    for (char c:s){
        ll a=0;
        if (c=='+'){
            if (p<=0){ //make p=1;
                a=1+abs(p);
            }else{
                if (a>1){
                    a--;
                }else a++;
            }
        }
        else if (c=='-'){
            if (p>=0){
                a=-1;
            }
        }
        else if (c=='0'){

        }
    }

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