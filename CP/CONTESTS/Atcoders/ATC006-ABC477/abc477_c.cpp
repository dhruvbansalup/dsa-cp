#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int Q;
    string S, T;
    cin>>Q>>S>>T;
    vector<pair<int,int>>queries(Q);
    for (auto&[l,r]:queries) cin>>l>>r;

    int nS=S.size();
    int nT=T.size();

    //KMP Table for T
    vector<int>pi(nT, 0);
    for (int r=1;r<nT;r++){
        int l=pi[r-1];

        while (l>0 && T[r]!=T[l]){
            l=pi[l-1];
        }

        if (T[l]==T[r]){
            l++;
        }

        pi[r]=l;
    }

    //store KMP results
    vector<bool>found(nS,0);

    int iT=0;

    for (int i=0;i<nS;i++){

        //fallback to pvs matched one
        while (iT > 0 && S[i] != T[iT]) {
            iT = pi[iT - 1];
        }

        if (S[i]==T[iT]){
            iT++;
        }

        if (iT==nT) found[i]=true;
    }


    //preSum to find if any new found added
    vector<int>preSum(nS+1,0);
    for(int i=0; i<nS;i++){
        preSum[i+1]=preSum[i]+found[i];
    }

    // search for T inside S[L:R]
    auto ansQuery=[&](int L, int R)->bool{
        int nSubstr=R-L+1;
        if (nSubstr<nT) return false;

        int leftEnd=L+nT-1;
        return preSum[R+1]-preSum[leftEnd]>0;

        // //naive
        // for (int i=L;i<=R;i++){
        //     int k=0;
        //     for (int j=i;j<=R;j++){
        //         if (S[j]==T[k]){
        //             k++;
        //         }else break;
        //     }

        //     if (k==nT) return true;
        // }
        // return false;


        // //KMP Matching
        // int j=0;
        // for (int i=L;i<=R;i++){
        //     //fallback to pvs matched one
        //     while (j > 0 && S[i] != T[j]) {
        //         j = pi[j - 1];
        //     }

        //     if (S[i]==T[j]){
        //         j++;
        //     }

        //     if (j==nT) return true; //found
        // }

        // return false;

        // //Use already stored KMP results
        // for (int i=L;i<=R;i++){
        //     if (found[i] && i-nT+1>=L) return true;
        // }
        // return false;

    };

    for (auto query:queries){
        if (ansQuery(query.first-1, query.second-1)) cout<<"Yes\n";
        else cout<<"No\n";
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