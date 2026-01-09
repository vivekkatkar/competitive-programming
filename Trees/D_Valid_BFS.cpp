#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
   ll n;
   cin >> n;

    set<ll> adj[n+1]; 
    vector<ll> req_bfs(n), vis(n+1, 0);
   for(int i=1;i<n;i++){
        ll u, v;
        cin >> u >> v;

        adj[u].insert(v);
        adj[v].insert(u);
   }

    for(int i=0;i<n;i++){
        cin >> req_bfs[i];
    }

    if(req_bfs[0] != 1){
        cout << "No" << endl;
        return 0;
    }

    int ptr = 1;
    queue<ll> que;
    vis[1] = 1;
    que.push(1);

    while(que.size() > 0){
        ll u = que.front();
        que.pop();

        while(ptr < n && adj[u].count(req_bfs[ptr])){
            if(vis[req_bfs[ptr]] == 0){
                vis[req_bfs[ptr]] = 1;
                que.push(req_bfs[ptr]);
            }
            ptr++;
        }
    }

    if(ptr < n){
        cout << "No" << endl;
    }else{
        cout << "Yes" << endl;
    }
}