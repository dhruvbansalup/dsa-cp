#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;



void solve(){
    int n, q;
    cin>>n>>q;
    vector<int>nums(n);
    vector<int>queries(q);
    int max_q=-1;

    int max_n=INT_MIN;
    int min_n=INT_MAX;

    for (int&i:nums){
        cin>>i;
        max_n=max(max_n, i);
        min_n=min(min_n, i);
    } 
    for (int&i:queries) {
        cin>>i;
        max_q=max(max_q, i);
    }

    vector<int>res(max_q+1, -1);
    res[0]=max_n-min_n;
    //perform transform max_q times
    for (int k=0;k<max_q;k++){
        priority_queue<int>pq;

        for (int i=0;i<n;i++){
            for (int j=i+1;j<n;j++){

                int temp=nums[i]^nums[j];

                if (pq.size()<n) pq.push(temp);
                else if (pq.top()>temp) {
                    pq.pop();
                    pq.push(temp);
                }
                
            }
        }

        //update nums
        for (int i=n-1;i>=0;i--){
            nums[i]=pq.top();
            pq.pop();
        }
        
        //store results
        res[k+1]=nums[n-1]-nums[0];
    }
    
    //print
    for (int i=0;i<q;i++){
        cout<<res[queries[i]]<<"\n";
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