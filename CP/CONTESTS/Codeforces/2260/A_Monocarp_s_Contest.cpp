#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


int solve(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for (int &i:nums) cin>>i;

    int count=0;
    for (int i:nums){
        if (i==0) count++;
        if (count>=2){
            return (nums[0]+nums[n-1]);
        }
    }
    return -1;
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