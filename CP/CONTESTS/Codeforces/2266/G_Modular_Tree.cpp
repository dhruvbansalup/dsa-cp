#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


struct Node{
    ll val;
    ll mod;
    vector<Node*>childs;
    Node(ll val, ll mod){
        this->val=val;
        this->mod=mod;
    }
};

Node* make_tree(ll &n,vector<ll>&vals, vector<ll>&mods, vector<pair<ll,ll>>&edges){
    if (n==0) return nullptr;

    vector<Node*> nodes(n);
    for (ll i=0;i<n;i++){
        nodes[i]=new Node(vals[i], mods[i]);
    }

    for (auto &[start, end]:edges){
        nodes[start-1]->childs.push_back(nodes[end-1]);
    }
    return nodes[0];
}

ll gcd(ll a, ll b){
    if (b==0) return a;
    return gcd(b, a%b);
}

void solve(){
    ll n;
    cin>>n;
    
    vector<ll>a(n);
    vector<ll>b(n);
    vector<pair<ll,ll>>edges(n- 1);
    
    for (auto&i:a) cin>>i;
    for (auto&i:b) cin>>i;
    for (auto&p:edges) cin>>p.first>>p.second;

    Node* root=make_tree(n,a,b,edges);

    auto getValSumUpto=[&](auto& self, Node* curr)->pair<ll,ll>{ //currVal, sumsUpto

        if (curr->childs.size()==0){ //last node
            return {curr->val,curr->val};
        }
        
        ll n_childs=curr->childs.size();

        ll sum_of_childs=0;
        ll s_curr=0;
        for (int i=0;i<n_childs;i++){
            auto p=self(self, curr->childs[i]);
            sum_of_childs+=p.second;
            s_curr+=p.first;
        }
        
        //Get new val if not max
        if (curr->val!=curr->mod-1){
            
            // O(mod/gcd(s_curr,mod))
            // // If the mod repeats it mean we can't optimize val more than curr_max
            // vector<int>seen(curr->mod, 0);
            // int curr_max=curr->val;

            // while(true){
            //     if (seen[curr->val]) break;
            //     seen[curr->val]=1;

            //     int xn=(curr->val+s_curr)%curr->mod;
            //     curr_max=max(curr_max,xn);
            //     curr->val=xn;
            // }
            // curr->val=curr_max;
            

            // O(log m)
            ll g=gcd(s_curr, curr->mod);
            ll m=curr->mod;
            curr->val=m-g+(curr->val % g);

        }

        return {curr->val, sum_of_childs+curr->val};
    };

    cout<<getValSumUpto(getValSumUpto, root).second<<"\n";
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    ll cases;
    cin>>cases;
    while(cases--) solve();
}