#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
   ll n;
   cin >> n;

   vector<pair<ll, ll>> adj[n+1];
   vector<ll> marked(n+1, 0);

   for(int i=1;i<n;i++){
    ll u, v, f;
    cin >> u >> v >> f;
    adj[u].push_back({v, f});
    adj[v].push_back({u, f});
   }

   function<bool(ll, ll)> dfs = [&] (ll u, ll p){
        bool ans = false;
        
        for(auto neb :  adj[u]){
            ll v = neb.first;
            ll f = neb.second;
            if(v == p) continue;

            bool already_choosen = dfs(v, u);
            if(already_choosen) ans = true;
            if(f == 2 && already_choosen == false){
                marked[v] = 1;
                ans = true;
            }
        }

        return ans;
   };

   dfs(1, -1);
   ll k = accumulate(marked.begin(), marked.end(), 0LL);
   cout <<k << endl;
   for(int i=1;i<=n;i++){
    if(marked[i]) cout << i << " ";
   }
}