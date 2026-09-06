// https://atcoder.jp/contests/abc474/tasks/abc474_c

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int n,q;
    cin>>n>>q;
    vector<int>nums(n);
    for (int &i:nums){
        cin>>i;
    }
    vector<int>rep(n+1,0);
    vector<int>ext;
    for (int i=0;i<q;i++){
        int a;
        cin>>a;
        rep[a]=1;
        ext.push_back(a);
    }

    for (int i=0;i<n;i++){
        if (!rep[nums[i]]){
            cout<<nums[i]<<" ";
        }
    }
    vector<int>p;
    for (int i=q-1;i>=0;i--){
        if (rep[ext[i]]){
            p.push_back(ext[i]);
            rep[ext[i]]--;
        }
    }
    for (int i=p.size()-1;i>=0;i--){
        cout<<p[i]<<" ";
    }
}