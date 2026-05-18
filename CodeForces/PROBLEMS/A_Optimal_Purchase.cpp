// https://codeforces.com/contest/2230/problem/A

#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll optimalPurchaseCost(ll n, ll a, ll b){
    ll groups=n/3;
    ll rem=n%3;
    
    ll cost=groups*min(b,3*a);
    cost+=min(rem*a,b);
    return cost;

}

int main(){
    ll cases;
    cin>>cases;
    for (ll i=0;i<cases;i++){
        ll n, a, b;
        cin>>n>>a>>b;
        cout<<optimalPurchaseCost(n,a,b)<<endl;
    }
}