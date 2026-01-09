#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
   ll n, m;
   cin >> n>> m;

   vector<ll> adj[n+1], vis(n+1, 0);

   for(int i=0;i<m;i++){
        int u, v; 
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
   }

    function<bool(int, int)> solve = [&] (int node, int par){
        vis[node] = 1;

        for(auto &neb : adj[node])
        {
            if(neb != par)
            {
                if(vis[neb])
                {
                    return true;
                }else{
                    bool ans = solve(neb, node);
                    if(ans) return ans;
                }
            }
        }

        return false;
    };

    if(solve(1, -1) == false && accumulate(vis.begin(), vis.end(), 0LL) == n){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
}