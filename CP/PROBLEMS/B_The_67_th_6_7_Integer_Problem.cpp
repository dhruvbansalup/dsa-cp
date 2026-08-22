// https://codeforces.com/contest/2218/problem/B

#include <bits/stdc++.h>
using namespace std;

int solve(int vals[]){
    
    int m=vals[0]; //max
    int sum=0;
    for (int i=0;i<7;i++){
        m=max(m,vals[i]);
        sum+=vals[i];
    }
    return (sum*-1)+m+m;
}

int main(){
    int cases;
    cin>>cases;

    while (cases--){
        int val[7];
        
        for (int i=0;i<7;i++) cin>>val[i];

        cout<<solve(val)<<endl;

    }

}