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
    
    int t;
    cin >> t;

    while(t--){
		ll n; cin >> n;

		vector<ll> v(n);
		for(auto &i : v) cin >> i;

		if(is_sorted(v.begin(), v.end())){
			cout << 0 << endl; continue;
		}

		ll maxi = INT_MIN, curr = INT_MIN;
		for(int i=0;i<n;i++){
			curr = max(curr, v[i]);
			maxi = max(maxi, curr - v[i]);
		}

		ll ans = 0;
		while(maxi > 0){
			ans++;
			maxi /= 2;
		}

		cout << ans << endl;
    }
}
