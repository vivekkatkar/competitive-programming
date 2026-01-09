#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n, m;
    cin >> n >> m;

    bool flag = 1;
    vector<ll> adj[n+1];
    vector<ll>  happiness(n+1, 0), happy(n+1, 0), subtree(n+1, 0);

    for(int i=1;i<=n;i++) cin >> subtree[i];
    for(int i=1;i<=n;i++) cin >> happiness[i];

    for(int i=1;i<=n-1;i++)
    {
        ll u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    function<void(ll, ll)> dfs = [&] (ll u, ll p){
        
        ll happyChildren = 0;

        for(auto v : adj[u]){
            if(p != v){
                dfs(v, u);
                subtree[u] += subtree[v];
                happyChildren += happy[v];
            }
        }

        if((subtree[u] + happiness[u]) % 2 != 0) flag = 0;

        happy[u] = (happiness[u] + subtree[u]) / 2;
       
        flag &= (happy[u] >= happyChildren && happy[u] <= subtree[u]);
    };

    dfs(1, 1);

    if(flag){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}