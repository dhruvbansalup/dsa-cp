#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;

void solve(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(auto& i:nums) cin>>i;

    for (int i=0;i<n;i++){
        if (nums[i]==1){
            break;
        }else if (nums[i]==-1){
            nums[i]=1;
            break;
        }
    }
    for (int i=n-1;i>=0;i--){
        if (nums[i]==1){
            break;
        }else if (nums[i]==-1){
            nums[i]=1;
            break;
        }
    }
    for (int i=0;i<n;i++){
        if (nums[i]==-1) nums[i]=0;
        cout<<nums[i]<<" ";
    }
    cout<<endl;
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