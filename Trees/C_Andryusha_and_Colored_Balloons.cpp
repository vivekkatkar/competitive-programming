#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll n;
    cin >> n;

    vector<ll> adj[n+1];
    for(int i=1;i<n;i++){
        ll u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    
    vector<ll> colors(n+1, 0);
    set<ll> st;

    function<void(ll, ll)> solve = [&] (ll u, ll p){  
        
        ll color = 1;
        for(auto v : adj[u]){
            if(v != p){
                while(color == colors[u] || color == colors[p]){
                    color++;
                }

                st.insert(color);
                colors[v] = color++;
                solve(v, u);
            }
        }
    };

    colors[1] = 1;
    st.insert(1);
    solve(1, 1);

    cout << st.size() << endl;
    for(int i=1;i<=n;i++){
        cout << colors[i] << " ";
    }
    cout << endl;
}