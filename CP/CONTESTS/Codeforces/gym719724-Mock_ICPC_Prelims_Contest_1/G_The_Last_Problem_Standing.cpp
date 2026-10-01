#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


ll solve(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for (int&i:nums)cin>>i;

    if (n==1) return 0;

    sort(nums.begin(), nums.end());
    
    ll time=0;
    
    ll count=0;
    for (int i=2;i<n;i++){
        if (nums[i]==nums[i-1] && nums[i-1]==nums[i-2]){
            nums[i-1]=-1;
            nums[i-2]=-1;
            count+=2;
        }
    }
    
    sort(nums.begin(), nums.end());

    for (int i=2+count;i<n;i+=2){
        time+=nums[i]-nums[i-2];
        swap(nums[i], nums[i-1]);
    }
    return time;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int cases;
    cin>>cases;
    while(cases--) cout<<solve()<<"\n";
}