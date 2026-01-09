// https://codeforces.com/problemset/problem/161/D

#include<bits/stdc++.h>
using namespace std;

vector<int> tree[50001];
int dp1[50001][501], dp2[50001][501];

void dfs(int src, int par, int& k){
    for(int child : tree[src])
        if(child != par)
            dfs(child, src, k);
    
    dp1[src][0] = 1;
    for(int d=1;d<=k;d++){
        dp1[src][d] = 0;
        for(int child : tree[src]){
            if(child != par) {
                dp1[src][d] += dp1[child][d-1];
            }
        }
    }
}

void solve(int src, int par, int &k){
    for(int d=0;d<=k;d++){
        dp2[src][d] = dp1[src][d];
    }

    if(par != 0){
        dp2[src][1] += dp2[par][0];
        for(int d=2;d<=k;d++){
            dp2[src][d] += dp2[par][d-1];
            dp2[src][d] -= dp1[src][d-2];
        }
    }

    for(int child : tree[src]){
        if(child != par){
            solve(child, src, k);
        }
    }
}

int main(){
    int n, k; cin >> n >> k;

    for(int i=0;i<n-1;i++){
        int u, v; 
        cin >> u >> v;
        tree[u].push_back(v);
        tree[v].push_back(u);
    }

    dfs(1, 0, k);
    solve(1, 0, k);
    long long ans = 0;
    for(int i=1;i<=n;i++){
        ans += dp2[i][k];
    }

    cout << ans/2 << endl;
}