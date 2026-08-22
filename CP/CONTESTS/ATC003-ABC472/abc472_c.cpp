// https://atcoder.jp/contests/abc472/tasks/abc472_c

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

    //sol
    ll N, M, K;
    cin>>N>>M>>K;
    vector<int>A(N);
    for (auto& a:A) cin>>a;

    ll curr=0;
    vector<int>taken(N,0);
    for(int i=0;i<N;i++){
        if (i+1>M && taken[i-M]){
            curr-=A[i-M];
        }
        if(curr+A[i]<=K){
            curr+=A[i];
            taken[i]=1;
            cout<<"Yes"<<endl;
        }else cout<<"No"<<endl;
    }
}