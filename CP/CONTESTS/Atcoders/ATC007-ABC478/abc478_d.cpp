// https://atcoder.jp/contests/abc478/tasks/abc478_d

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


// void solve(){ //MLE
//     int n, q;
//     cin>>n>>q;

//     vector<set<int>>sets(n);

//     while(q--){
//         int L, R, X;
//         cin>>L>>R>>X;
//         for (int i=L-1;i<R;i++){
//             sets[i].insert(X);
//         }
//     }

//     for (int i=0;i<n;i++){
//         cout<<sets[i].size()<<" ";
//     }
// }


void solve(){
    int n, q;
    cin>>n>>q;

    map<int, vector<pair<int, int>>>items;
    while(q--){
        int l, r, x;
        cin>>l>>r>>x;

        items[x].push_back({l,r});
    }

    vector<int>counts(n+2,0);

    for (auto& [key, vec]:items){
        sort(vec.begin(), vec.end());

        int pvs=0;
        for (auto&[l,r]:vec){
            if (r<=pvs) continue;

            int start=l;
            if (l<=pvs) start=pvs+1;

            counts[start]++;
            counts[r+1]--;

            // for (int i=start; i<r+1;i++){
            //     counts[i]++;
            // }
            pvs=r;
        }
    }

    int curr_count;
    for (int i=1;i<n+1;i++){
        curr_count+=counts[i];
        cout<<curr_count<<" ";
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