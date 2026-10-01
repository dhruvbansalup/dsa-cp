#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve1(){
    int N, Q;
    cin>>N>>Q;

    vector<char>ans(N,'a');
    vector<bool>tile(N, false);

    auto Type1=[&](int idx){
        tile[idx]=!tile[idx];
    };
    auto Type2=[&](char c){
        for (int i=0;i<N;i++){
            if (!tile[i])ans[i]=c;
        }
    };

    for (int q=0;q<Q;q++){
        int type;
        cin>>type;
        if (type==1){
            int idx;
            cin>>idx;
            Type1(idx-1);
        }else{
            char c;
            cin>>c;
            Type2(c);
        }
    }

    for (int i=0;i<N;i++){
        cout<<ans[i];
    }

}

void solve(){
    int N, Q;
    cin>>N>>Q;

    vector<pair<int, char>>queries(Q); //type, val

    vector<char>ans(N,'a');
    vector<int>tiles(N, 0);
    stack<char>colors;
    for (auto &[t,v]:queries) {
        cin>>t>>v;
        if (t==2) {
            tiles[(int)v]++;
            colors.push()
        }
    }
    for (int i=0;i<n;i++){
        
    }

    for (int i=Q-1;i>=0;i--){
        auto [type, val]=queries[i];

        if (type==1){
            tiles[(int)val]--;
        }
        if (type==2){

        }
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