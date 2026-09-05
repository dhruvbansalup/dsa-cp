// https://atcoder.jp/contests/arc229/tasks/arc229_b


#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


int solve(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for (auto& i:nums){
        cin>>i;
    }

    //base cases
    bool allzero=true;
    for (int i=0;i<n;i++){
        if (nums[i]!=0) {
            allzero=false;
            break;
        }
    }
    if (allzero) return 0;

    //if not descending
    for (int i=1;i<n;i++) if (nums[i-1]<=nums[i]) return -1;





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
    while(cases--) cout<<solve()<<endl;
}

