// https://atcoder.jp/contests/arc229/tasks/arc229_e


#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


vector<int> solve(){
    int n,m; //vertices, edges
    cin>>n>>m;

    //graphs
    vector<set<int>>Taka(n+1,set<int>());
    vector<set<int>>Hashi(n+1,set<int>());
    vector<set<int>>takahashi(n+1,set<int>());

    //build
    for (int i=0;i<m;i++){
        int u, v, l;
        cin>>u>>v>>l;
        if (l==1){//takahashi
            takahashi[u].insert(v);
            takahashi[v].insert(u);
        }else if (l==2){//taka
            Taka[u].insert(v);
            Taka[v].insert(u);
        }else if (l==3){//hashi
            Hashi[u].insert(v);
            Hashi[v].insert(u);
        }
    }

    //BFS on takahashi
    vector<int>THvisited(n+1,0);
    queue<int>qTH;
    qTH.push(1);

    while(!qTH.empty()){
        int curr=qTH.front();qTH.pop();

        if (!THvisited[curr]){
            THvisited[curr]=1;
            for (auto i : takahashi[curr]) if (!THvisited[i]) qTH.push(i);
        }
    }


    vector<int>visitedTaka(n+1,0);
    vector<int>visitedHashi(n+1,0);
    queue<int>qT;
    queue<int>qH;

    //where takahashi can be
    for (int i=0;i<n+1;i++){
        if (THvisited[i]){
            qT.push(i);
            qH.push(i);
        }
    }


    while(!qT.empty()){
        int curr=qT.front();qT.pop();

        if (!visitedTaka[curr]){
            visitedTaka[curr]=1;
            for (auto i : Taka[curr]) if (!visitedTaka[i]) qT.push(i);
        }
    }
    while(!qH.empty()){
        int curr=qH.front();qH.pop();

        if (!visitedHashi[curr]){
            visitedHashi[curr]=1;
            for (auto i : Hashi[curr]) if (!visitedHashi[i]) qH.push(i);
        }
    }

    for (int i=0;i<n+1;i++){
        if (visitedHashi[i] && visitedTaka[i]) THvisited[i]=1;
    }

    vector<int>ans;
    for(int i=1;i<n+1;i++) if (THvisited[i]) ans.push_back(i);
    return ans;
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
    while(cases--) {
        vector<int> ans=solve();
        cout<<ans.size()<<endl;
        for (auto a:ans){
            cout<<a<<" ";
        }
        cout<<endl;
    };
}