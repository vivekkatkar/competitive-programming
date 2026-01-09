#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
#define ll long long
const ll INF = 10000000000000;
const ll MX = 2e5 + 5;

vector<ll> Adj[MX];
ll dp[2][MX];

void DFS(ll u, ll p)
{
    dp[0][u] = 0;
    dp[1][u] = -INF;

    for (ll v : Adj[u]) {
        if (v == p)
            continue;

        DFS(v, u);

        dp[0][u] += max(dp[1][v], dp[0][v]);
        ll opt = min(dp[0][v] - dp[1][v], (long long)0);
        dp[1][u] = max(dp[1][u], opt);
    }

    dp[1][u] += dp[0][u];
    dp[1][u]++;
}

int main()
{
    ll n;
    cin >> n;

    for (int i = 0; i < n - 1; i++) {
        ll u, v;
        cin >> u >> v;
        u--; 
        v--; 

        Adj[u].push_back(v);
        Adj[v].push_back(u);
    }

    DFS(0, -1); 
    
    ll ans = max(dp[0][0], dp[1][0]);
    cout << ans << endl;

    return 0;
}
