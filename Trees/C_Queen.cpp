#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin >> n;

    vector<ll> adj[n+1], c(n+1, 0);
    int root = -1;
    for(int u=1;u<=n;u++){
        ll p;
        cin >> p >> c[u];

        if(p == -1) root = u;
        else{
            adj[u].push_back(p);
            adj[p].push_back(u);
        }
    }

    set<ll> st;
    function<void(ll, ll)> dfs = [&] (ll u, ll p){
        bool flag = 1;

        for(auto v : adj[u]){
            if(v != p){
                dfs(v, u);
                if(c[v] == 0) flag = 0;
            }
        }

        if(c[u] && flag){
            st.insert(u);
        }
    };

    dfs(root, -1);
    if(st.size() == 0){
        cout << -1 << endl;
    }else{
        for(auto i :st){
            cout << i << " ";
        }
        cout << endl;
    }
}

int main(){
   solve();
}