#include<bits/stdc++.h>
using namespace std;
#define ll long long int

vector<vector<int>> pre;
vector<int> parent;
vector<vector<int>> adj;

void precompute(int node, int p){ 
    pre[node][0] = p;
    for(int k=1; k<=20; k++){
        if(pre[node][k-1] != -1){
            int half = pre[node][k-1];
            pre[node][k] = pre[half][k-1];
        } else {
            pre[node][k] = -1;
        }
    }

    for(auto neb : adj[node]){
        if(neb == p) continue;
        precompute(neb, node);
    }
}

int query(int node, int k){
    if(k <= 0) return node;
    if(node == -1) return -1;

    for(int i=20; i>=0; i--){
        if(k & (1 << i)){ 
            return query(pre[node][i], k - (1 << i));
        }
    }
    return node;
}

int main(){
    int n , q;
    cin >> n >> q;

    pre = vector<vector<int>> (n+1, vector<int> (21, -1)); 
    parent = vector<int> (n+1, -1);
    adj = vector<vector<int>> (n+1);

    for(int i=2; i<=n; i++){
        int p; cin >> p;
        parent[i] = p;
        adj[p].push_back(i);
    }

    precompute(1, -1); 
    while(q--){
        int node, k;
        cin >> node >> k;
        int ans = query(node, k);
        cout << ans << endl;
    }

    return 0;
}
