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
		for(auto &i : v) cin >> i;

		ll last = 0;
		map<ll, ll> mp;

		vector<pair<ll, ll>> ans;
		for(int i=0;i<n;i++){
			if(mp.find(v[i]) != mp.end()){
				ans.push_back({last+1, i+1});
				mp.clear();
				last = i+1;
			}else{
				mp[v[i]]++;
			}
		}

		if(ans.size() == 0){
			cout << -1 << endl;
		}else{
			cout << ans.size() << endl;

			ll len = ans.size();
			ans[len-1].second = n;
			for(auto it : ans){
				ll x = it.first, y = it.second;
				cout << x << " " << y << endl;
			}
		}
    }
}
