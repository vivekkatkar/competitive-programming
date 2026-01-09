#include<bits/stdc++.h>
using namespace std;
#define ll long long int

class DisjointSet {
    vector<int> rank, parent;
public:
    DisjointSet(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 0; i <= n; i++) {
            parent[i] = i;
        }
    }

    int findUPar(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findUPar(parent[node]);
    }

    void unionByRank(int u, int v) {
        int ulp_u = findUPar(u);
        int ulp_v = findUPar(v);
        if (ulp_u == ulp_v) return;
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        }
        else if (rank[ulp_v] < rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        }
        else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};

int main(){
    ll n, m;
    cin >> n >> m;

    DisjointSet ds(n);
    int ans = 0;

    for(int i=0;i<m;i++){
        int u, v;
        cin >> u >> v;

        if(ds.findUPar(u) == ds.findUPar(v)){
            ans++;
        }else{
            ds.unionByRank(u, v);
        }
    }

    cout << ans << endl;
}