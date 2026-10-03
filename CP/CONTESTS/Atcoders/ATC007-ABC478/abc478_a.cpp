#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    #ifndef ONLINE_JUDGE //local run
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

    int N, M;
    cin>>N>>M;
    
    vector<int>count(N);
    
    int i=0;
    while (M--)
    {
       count[i]++;
       if (i==N-1)i=0;
       else i++;
    }
    
    for (int c:count){
        cout<<c<<"\n";
    }

}