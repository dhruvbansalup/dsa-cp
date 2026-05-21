// https://codeforces.com/problemset/problem/263/A

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int x=-1;
    int y=-1;
    for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            int val;
            cin>>val;
            if (val == 1){
                y=i;x=j;
            }
        }
    }

    cout<<(abs(x-2)+abs(y-2));
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    solve();
}