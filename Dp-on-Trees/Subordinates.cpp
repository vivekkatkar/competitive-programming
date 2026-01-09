#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int solve(vector<vector<ll>> &adj, vector<int> &dist, int node){
	int sum = 0;
	for(auto neb : adj[node]){
		sum += solve(adj, dist, neb)+1;
	}

	dist[node] = sum;
	return sum;
}

int main(){

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
  	ll n;
  	cin >> n;
  	vector<vector<ll>> adj(n+1);

  	for(int i=2;i<=n;i++){
  		int u; cin >> u;
  		adj[u].push_back(i);
  	}	

  	// for(int i=0;i<=n;i++){
  	// 	cout << i << " -->  ";
  	// 	for(auto it : adj[i]){
  	// 		cout << it << " ";
  	// 	}
  	// 	cout << endl;
  	// }

  	vector<int> dist(n+1, 0);
  	int ans = solve(adj, dist, 1);
  	
  	for(int i=1;i<=n;i++){
  		cout << dist[i] << " ";
  	}
  	cout << endl;
}
