// https://atcoder.jp/contests/abc474/tasks/abc474_e

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int N;
    cin>>N;
    vector<int>A(N);
    vector<int>B(N);
    for (int i=0;i<N;i++){
        cin>>A[i]>>B[i];
    }

    int min_cost=*min_element(A.begin(),A.end());

    vector<int>taken(N,0);
    
    int amt=0;
    int taken_count=0;
    for(int i=0;i<N;i++){
        if (A[i]-B[i]<=min_cost){
            amt+=A[i];
            taken[i]=1;
            taken_count++;
        }
    }

    for (int i=0;i<N;i++){
        if (!taken[i]){
            amt+=B[i];
        }
    }

    if(taken_count<N-taken_count){ //buy coupons
        amt+=(N-taken_count-taken_count)*min_cost;
    }
    else if (taken_count>N-taken_count){//extra coupons
        int x=floor((taken_count+taken_count-N)/2);
        vector<int>taken_costs;
        for (int i=0;i<N;i++) if (taken[i]) taken_costs.push_back(A[i]-B[i]);
        sort(taken_costs.begin(),taken_costs.end(),greater<int>());
        for(int i=0;i<x;i++){
            amt-=taken_costs[i];
        }
    }
    cout<<amt<<endl;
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