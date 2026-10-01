#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;



int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    char l;
    cin>>l;

    if (l=='B') cout<<'Y';
    if (l=='Y') cout<<'R';
    if (l=='R') cout<<'B';

}