#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){
    int n;
    cin>>n;
    vector<int> nums(n);
    vector<int> count(101,0);
    vector<int> count_original(101,0);
    for (int & i:nums) {
        cin>>i;
        count[i]++;
        count_original[i]++;
    }

    vector<int>ans;

    int mode_count=0;
    while(ans.size()<n){
        for (int i=100;i>=0;i--){
            if (count[i]>0 && mode_count==0){
                ans.insert(ans.end(), count[i], i); //insert i count[i] times;
                mode_count=count[i];
                count[i]=0;
            }

            else if (count[i]>0 && count[i]<=mode_count){

                if (count_original[i]>mode_count) mode_count=count_original[i];

                ans.insert(ans.end(), count[i], i);
                count[i]=0;
            }

            else if (count[i]>0 && count[i]>mode_count){
                ans.insert(ans.end(), mode_count, i);
                count[i]=count[i]-mode_count;
            }

        }
    }

    for (int i=0;i<n;i++){
        cout<<ans[i]<<" \n"[i==n-1];
    }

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
    while(cases--) solve();
}