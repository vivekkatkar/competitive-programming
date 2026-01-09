#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
   
	ll n, m;
	cin >> n >> m;

	vector<ll> v(n+1, 0);
	while(m--){
		ll p, dist;
		cin >> p >>  dist;

		ll start = max(0LL, p-dist);
		ll end = min(n-1LL, p+dist);
		v[start] += 1;
		v[end+1] -= 1;
	}

	for(int i=1;i<=n;i++){
		v[i] = v[i-1] + v[i];
	}

	vector<int> req(n, 0);
	for(auto &i : req) cin >> i;

	// for(auto i : v){
	// 	cout << i << " ";
	// } cout << endl;

	int cnt = 0;
	for(int i=0;i<n;i++){
		if(req[i] <= v[i]) cnt++;
	}

	cout << cnt << endl;
}
