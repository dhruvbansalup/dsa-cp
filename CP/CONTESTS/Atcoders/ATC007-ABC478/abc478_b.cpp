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

    int N, V;
    cin>>N>>V;
    vector<int>W(N);
    for(int&i:W)cin>>i;

    auto solve=[&](auto&self, int takenCount, int leftAmt, int i, ll currScore)->ll{
        if (takenCount==3) return currScore;
        if (i>=N) return currScore;

        ll newScore=currScore;
        if (i+1<=leftAmt) {
            newScore=max(currScore, self(self, takenCount+1, leftAmt-(i+1), i+1, currScore+W[i]));
        }
        newScore=max(currScore, self(self, takenCount, leftAmt, i+1, currScore));
        return newScore;
    };

    cout<<solve(solve, 0, V, 0, 0);

}