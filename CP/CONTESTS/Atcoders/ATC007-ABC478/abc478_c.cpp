// https://atcoder.jp/contests/abc478/tasks/abc478_c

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

    int N, K;
    cin>>N>>K;
    vector<int> nums(N);
    for (int& i:nums) cin>>i;

    if (N==1){
        cout<<"Yes";
        return 0;
    }

    int start=-1;
    int maxUpto=0; //start+K
    for (int i=0;i<N-1;i++){
        if (start==-1 && nums[i]>nums[i+1]) start=i;

        if (start==-1) continue; //not Started

        if (i<start+K)maxUpto=max(maxUpto, nums[i]);
        else{
            if (maxUpto>nums[i]){
                cout<<"No";
                return 0;
            }
            if (nums[i]>nums[i+1]){
                cout<<"No";
                return 0;
            }
        }
    }
    cout<<"Yes";
    return 0;
}