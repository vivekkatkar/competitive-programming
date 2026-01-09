#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n, k;
    cin >> n >> k;

    vector<ll> adj[n+1], indeg(n+1, 0);
    for(int i=1;i<=n-1;i++){
        ll u, v;
        cin >> u >> v;

        indeg[u]++; indeg[v]++;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<bool> vis(n+1, 0);
    queue<ll> que;
    for(int i=1;i<=n;i++){
        if(indeg[i] == 1 || indeg[i] == 0){
            vis[i] = 1;
            indeg[i]--;
            que.push(i);
        }
    }

    ll cnt = 0;
    for(int i=1;i<=k && que.size() > 0;i++){
        int sz = que.size();

        for(int j=1;j<=sz;j++){
            int u = que.front();
            que.pop();
            cnt++;

            for(auto v : adj[u]){
                indeg[v]--;
                if((indeg[v] == 1 || indeg[v] == 0) && vis[v] == 0){
                    vis[v] = 1;
                    que.push(v);
                }
            }
        }
    }

    cout << n-cnt << endl;
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}