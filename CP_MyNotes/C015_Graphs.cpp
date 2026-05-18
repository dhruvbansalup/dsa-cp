#include <bits/stdc++.h>
using namespace std;
void taking_inputs() {
    //Adjacency Matrix

    const int MAX_V=1010;
    int AM[MAX_V][MAX_V]; //Declared large (2D) array as global

    int V; scanf("%d",&V);
    for (int u=0;u<V;++u)
        for(int v=0;v<V;++v)
            scanf("%d", &AM[u][v]);
        

    //Adjacency List

    typedef pair<int, int> ii;
    typedef vector<ii> vii;
    typedef tuple<int, int, int> iii;

    scanf("%d", &V);
    vector<vii> AL(V, vii()); //Declared large (2D) array as global
    for (int u=0;u<V;++u) {
        int total_neighbors; scanf("%d", &total_neighbors);
        while (total_neighbors--) {
            int v, w; scanf("%d %d", &v, &w);
            AL[u].emplace_back(v, w);
        }
    }
}

