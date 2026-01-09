#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll n;
    cin >> n;

    vector<ll> adj[n+1];
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            int num; cin >> num;
            if(num){
                adj[i].push_back(j);
            }
        }
    }

    vector<ll> dist(n+1, 1e9);

    function<void(ll)> bfs = [&] (ll start){
        vector<ll> vis(n+1, 0);

        queue<ll> que;
        que.push(start);
        vis[start] = 1;

        int cnt = 1;

        while(que.size() > 0){
            int sz = que.size();
            for(int i=0;i<sz;i++){
                int u = que.front();
                que.pop();

                for(auto v : adj[u]){
                    if(vis[v]){
                        if(v == start){
                            dist[start] = cnt;
                            return;
                        }
                    }else{
                        vis[v] = 1;
                        que.push(v);
                    }
                }
            }
            cnt++;
        }
    };

    for(int i=1;i<=n;i++){
        bfs(i);
        if(dist[i] >= 1e9){
            cout << "NO WAY" << endl;
        }else{
            cout << dist[i] << endl;
        }
    }
}