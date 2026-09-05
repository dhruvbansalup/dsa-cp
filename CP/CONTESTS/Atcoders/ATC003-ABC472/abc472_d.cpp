// https://atcoder.jp/contests/abc472/tasks/abc472_d

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;

void solve(int h, int w, int max_steps, vector<vector<char>>& S){
    
    vector<bool>safe_row(h, true);
    vector<bool>safe_col(w, true);

    for (int i=0;i<h;i++){
        for (int j=0;j<w;j++){
            if (S[i][j]=='#'){
                safe_row[i]=false;
                safe_col[i]=false;
            }
        }
    }

    vector<vector<int>>canReachSafein(h, vector<int>(w, -1));

    auto canReachSafe=[&](auto& self, int i, int j, int steps)->int{
        if (S[i][j]=='#' || steps<0) return 0; //already bomb

        if (safe_row[i]&&safe_col[j]){
            canReachSafein[i][j]=0;
            return 1;
        }
        
        if (canReachSafein[i][j]!=-1 && canReachSafein[i][j]<=steps){
            return 1; // already safe calculated
        }
        
        if(steps>0){
            
            int dr[]={-1,1,0,0};
            int dc[]={0,0,1,-1};
            
            int canReach=0;
            for (int d=0;d<4;d++){
                int row=i+dr[d];
                int col=j+dc[d];
                if (row<h&&col<w&&row>=0&&col>=0){
                    
                    if (canReachSafein[row][col]!=-1 && canReachSafein[row][col]<=steps-1){
                        return 1;
                    }else{
                        canReach+= self(self, row, col, steps-1);
                    }
                }
            }
            if (canReach>0){
                canReachSafein[i][j]=1;
                return 1;
            }
        }

        return 0;
    };

    int count=0;

    for (int i=0;i<h;i++){
        for (int j=0;j<w;j++){
            count+=canReachSafe(canReachSafe, i,j, max_steps);
        }
    }
    cout<<count;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int H, W, K;
    cin>>H>>W>>K;
    vector<vector<char>>S(H, vector<char>(W));
    for (int i=0;i<H;i++)
        for (auto& c:S[i]) cin>>c;
    
    solve(H,W,K,S);
}