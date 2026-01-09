#include<bits/stdc++.h>
using namespace std;

#define int long long

vector<int> ans, nodeCount;
vector<vector<int>> adj;

int dfs(int node, int parent, int d) {
    int sum = 0;

    for(auto child : adj[node]) {
        if(child == parent) continue;
        sum += dfs(child, node, d+1);
    }

    nodeCount[node] = sum;
    ans[0] += d;
    return sum + 1;
}

void dfs2(int node, int parent) {
    if(node != 0) {
        ans[node] = ans[parent] - nodeCount[node] + (adj.size() - nodeCount[node]) - 2;
    }

    for(auto child : adj[node]) {
        if(child == parent) continue;
        dfs2(child, node);
    }
}

vector<int> sumOfDistancesInTree(int n, vector<vector<int>>& edges) {
    adj = vector<vector<int>>(n);

    for(auto it : edges) {
        int u = it[0], v = it[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    nodeCount = vector<int>(n, 0);
    ans = vector<int>(n, 0);

    int sum = dfs(0, -1, 0);
    dfs2(0, -1);

    return ans;
}

int32_t main() {
    int n;
    cin >> n;
    vector<vector<int>> edges;
    for(int i = 0; i < n-1; i++) {
        int u, v;
        cin >> u >> v;
        u--; v--;
        edges.push_back({u, v});
    }

    vector<int> ans = sumOfDistancesInTree(n, edges);
    for(auto i : ans) {
        cout << i << " ";
    }
    cout << endl;
}
