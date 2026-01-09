#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll n, k;
    cin >> n >> k;
    
    vector<ll> dist(n, 0);
    vector<ll> adj[n+1];
    map<ll, vector<ll>> req, curr;
    
    ll start = 0, cnt = 0;
    for(int i=0;i<n;i++){
        cin >> dist[i];
        if(dist[i] == 0){
            cnt++;
            start = i;
        }
    }

    if(cnt != 1){
        cout << -1 << endl;
        return 0;
    }

    for(int i=0;i<n;i++){
        if(i != start){
            req[dist[i]].push_back(i);
        }
    }

    curr[0].push_back(start);
    bool flag = 0;
    ll edges = 0;

    vector<ll> deg(n+1, 0);
    while(req.size()){
        auto d = req.begin()->first;
        auto v = req.begin()->second;

        req.erase(req.begin());

        for(auto node : v){
            // cout << node << " --> ";
            // for(auto i : deg) cout << i << " ";
            // cout << endl;

            while(1){
                if(curr[d-1].size() == 0){
                    flag = 1;
                    break;
                }

                int u = curr[d-1].back();
                if(deg[u] >= k) {
                    curr[d-1].pop_back();
                    continue;
                }else{
                    deg[u]++;
                    deg[node]++;
                }

                curr[d].push_back(node);
                edges++;
                adj[u].push_back(node);
                break;
            }
           
        }

        if(flag) break;
    }

    if(flag){
        cout << -1 << endl;
    }else{
        cout << edges << endl;
        for(int i=0;i<n;i++){
            for(auto v : adj[i]){
                cout << i+1 << " " << v+1 << endl;
            }
        }
        cout << endl;
    }
}