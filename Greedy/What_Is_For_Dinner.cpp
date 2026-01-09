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
    
    int t = 1;
    // cin >> t;

    while(t--){
		ll n, m, k; cin >> n >> m >> k;
		vector<ll> rows(m+1, INT_MAX);
		rows[0] = 0;

		while(n--) {
			ll row, cap;
			cin >> row >> cap;
			rows[row] = min(rows[row], cap);
		}

		ll ans = 0;
		for(auto i : rows){
			ans += i;
		}

		cout << (min(ans, k)) << endl;
    }
}
