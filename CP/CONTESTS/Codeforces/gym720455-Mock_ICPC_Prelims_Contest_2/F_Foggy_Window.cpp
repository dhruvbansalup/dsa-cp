#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;

int solve(){
    string s;
    cin>>s;

    auto wipe=[](auto& self, string s)->int{
        int n=s.size();

        //check if smooth
        bool smooth=true;
        for (int i=1;i<n;i++) {
            if (s[i]==s[i-1]) {
                smooth=false;
                break;
            }
        }
        if (smooth) return 1;

        //if not smooth do one op and return
        int l=0;
        for (int i=1;i<n;i++){
            if (s[i]==s[i-1]) l=i;
            else break;
        }
        int r=l;
        for (int i=l;i<n-1;i++){
            if (s[i]==s[i+1]) break;
            else r++;
        }

        string rem=s.substr(0,l)+s.substr(r+1,n-r-1);
        int wipes=1+self(self, rem);
        return wipes;
    };

    return wipe(wipe, s);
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