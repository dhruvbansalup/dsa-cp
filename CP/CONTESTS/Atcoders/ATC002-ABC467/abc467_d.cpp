// https://atcoder.jp/contests/abc467/tasks/abc467_d

#include <bits/stdc++.h>
using namespace std;

using ll=long long;
using ld=long double;


void solve(){

    ld Px, Py, Qx, Qy;
    ld Rx, Ry, Sx, Sy;
    cin>>Px>>Py>>Qx>>Qy>>Rx>>Ry>>Sx>>Sy;

    // perpendicular bisector of segment lies on circle

    // get bisectors Ax+By=C
    ld A1 =2*(Qx-Px);
    ld B1= 2*(Qy-Py);
    ld C1= (Qx*Qx + Qy*Qy) - (Px*Px + Py*Py);

    ld A2 =2*(Sx-Rx);
    ld B2= 2*(Sy-Ry);
    ld C2=(Sx*Sx + Sy*Sy) - (Rx*Rx + Ry*Ry);

    ld det=(A1*B2)-(A2*B1);

    if (det!=0){ //unique sol
        cout<<"Yes"<<endl;
    }else{
        if ((A1*C2==A2*C1)&&(B1*C2==B2*C1)){//same line
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
    }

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
    while(cases--) solve();
}