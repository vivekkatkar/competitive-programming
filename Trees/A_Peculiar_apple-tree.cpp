#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
   ll n;
   cin >> n;

   vector<ll> adj[n+1];
    for(int i=2;i<=n;i++){
        ll p;
        cin >> p;

        adj[i].push_back(p);
        adj[p].push_back(i);
   }
    map<ll, ll> mp;

    function<void(ll, ll, ll)> dfs = [&] (ll u, ll p, ll h){
        mp[h]++;
        for(auto v : adj[u]){
            if(v != p){
                dfs(v, u, h+1);
            }
        }
    };

    dfs(1, -1, 1);

    ll ans = 0;
    for(auto &i : mp){
        ans += (i.second%2);
    }

    cout << ans << endl;
}