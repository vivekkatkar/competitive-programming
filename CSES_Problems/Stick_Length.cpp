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
		ll n; cin >> n;
		vector<ll> v(n);
		for(auto &i : v ) cin >> i;

		sort(v.begin(), v.end());
		ll sum = accumulate(v.begin(), v.end(), 0LL), pre = 0;
		ll ans = LONG_MAX;
		for(int i=0;i<n;i++){
			ll curr = 0;
			pre += v[i];

			curr += (v[i]*(i+1) - pre);
			curr += ((sum-pre) - (v[i] * (n-i-1)));
			ans = min(ans, curr);
		}

		cout << ans << endl;

    }
}
