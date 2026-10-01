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

    int n, d;
    cin>>n>>d;

    vector<pair<int, int>> nums(n, pair<int, int>{0,0}); //pos, idx
    for (int i=0;i<n;i++){
        cin>>nums[i].first;
        nums[i].second=i;
    }

    sort(nums.begin(), nums.end());

    vector<int>ans(n,1);

    //first element;
    if (nums[1].first - nums[0].first < d) ans[nums[0].second]=0;
    
    //last element;
    if (nums[n-1].first - nums[n-2].first < d) ans[nums[n-1].second]=0;
    
    // forward check
    int pvspos=nums[0].first;
    for (int i=1;i<n-1;i++){
        int pvsD=nums[i].first-pvspos;
        pvspos=nums[i].first;

        int nextD=nums[i+1].first-nums[i].first;

        if (pvsD<d || nextD<d){
            ans[nums[i].second]=0;
        }
    }
    // backward check
    pvspos=nums[n-1].first;
    for (int i=n-2;i>0;i--){
        int pvsD=pvspos-nums[i].first;
        pvspos=nums[i].first;

        int nextD=nums[i].first-nums[i-1].first;

        if (pvsD<d || nextD<d){
            ans[nums[i].second]=0;
        }
    }
    
    //print
    int count=0;
    for (int i=0;i<n;i++)
        if (ans[i]) count++;
    
    cout<<count<<"\n";
    for (int i=0;i<n;i++){
        if (ans[i]) cout<<i+1<<" ";
    }

}