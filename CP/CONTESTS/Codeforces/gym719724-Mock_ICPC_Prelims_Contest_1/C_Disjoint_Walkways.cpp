#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n, q;
    cin>>n>>q;

    vector<vector<ll>>adj(n+1, vector<ll>());

    //build graph
    for (int u=1;u<n+1;u++){
        for (int v=u+1;v<n+1;v++){
            if ((u&v)==0){
                adj[u].push_back(v);
                adj[v].push_back(u);
            }
        }
    }

    auto minTripTime=[&](int start, int end)->ll{
        if (start==end) return 0;
        vector<ll>dist(n+1,LLONG_MAX);
        dist[start]=0;

        priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>>pq; // {dist, idx}
        pq.push({0, start});

        while(!pq.empty()){
            auto [d, u]=pq.top();
            pq.pop();

            if (d != dist[u]) continue;

            for (auto& v:adj[u]){
                if (dist[v] > dist[u] + u + v) {
                    dist[v] = dist[u] + u + v;
                    pq.push({dist[v], v});
                }
            }
        }
        if (dist[end]==LLONG_MAX) return -1;
        else return dist[end];
    };

    while(q--){
        int s;
        int t;
        cin>>s>>t;
        cout<<minTripTime(s, t)<<"\n";

    }
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    solve();
}