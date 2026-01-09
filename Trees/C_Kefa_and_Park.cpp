#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll n, m;
    cin >> n >> m;

    vector<ll> iscat(n+1, 0), cat_cnt(n+1, 0);
    for(int i=1;i<=n;i++) cin >> iscat[i];

    vector<ll> adj[n+2];
    for(int i=0;i<n-1;i++){
        ll u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    ll ans = 0;
    function<ll(ll, ll, ll)> dfs = [&] (ll u, ll p, ll max_cnt){
       
        if(iscat[u] == 1)
            cat_cnt[u] = iscat[u] + cat_cnt[p];

        ll ans = 0;
        ll cnt = 0;
        for(auto v : adj[u]){
            if(v != p){
                cnt++;
                ans += dfs(v, u, max(max_cnt, cat_cnt[u]));
            }
        }

        if(cnt == 0){
            // cerr << u << " " << max(max_cnt, cat_cnt[u]) << endl;
            ans += (max(max_cnt, cat_cnt[u]) <= m);
        }

        return ans;
    };

    cout << dfs(1, 1, 0) << endl;
}