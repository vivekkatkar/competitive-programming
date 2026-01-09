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
		ll n;
		cin >> n;

		vector<ll> v(n), a;       ;
		for(auto &i : v) cin >> i;

		map<ll, ll> mp;
		for(int i=0;i<n;i++){
			if(mp.find(v[i]) != mp.end()){
				mp[v[i]] = i+1;
			}else{
				a.push_back(v[i]);
				mp[v[i]]  = i+1;
			}
		}

		ll ans = -1;
		if(mp.find(1) != mp.end()){
			ans = mp[1]*2;
		}

		for(int i=0;i<a.size();i++){
			for(int j=i+1;j<a.size();j++){
				if(__gcd(a[i], a[j]) == 1){
					ans = max(ans, mp[a[i]]+mp[a[j]]);
				}
			}
		}

		// for(auto it : mp){
		// 	cout << it.first << " " << it.second<< endl;
		// }

		cout << ans << endl;
    }
}
