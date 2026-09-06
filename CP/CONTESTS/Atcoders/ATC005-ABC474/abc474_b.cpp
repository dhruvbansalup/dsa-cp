// https://atcoder.jp/contests/abc474/tasks/abc474_b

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

    int n;
    cin>>n;
    vector<int>nums(n);
    for(int &i:nums) cin>>i;

    bool flag=true;
    for (int i=0;i<n;i++){
        int gp=(i/10)+1;
        if (nums[i]>gp*10){
            flag=false;
            break;
        }
    }
    if (flag) cout<<"Yes";
    else cout<<"No";
}