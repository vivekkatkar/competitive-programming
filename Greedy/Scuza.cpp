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
		ll n, q;
		cin >> n >> q;

		vector<ll> v(n);
		for(auto &i : v) cin >> i;

		vector<ll> pre(v.begin(), v.end());

		for(int i=1;i<n;i++){
			 v[i] = max(v[i], v[i-1]);
			 pre[i] += pre[i-1];
		}

		while(q--){
			ll k; cin >> k;

			if(k == 0){
				cout << 0 << " ";
			}else{
				if(k < v[0]){
					cout << 0 << " ";
				}else{
					ll ans = upper_bound(v.begin(), v.end(), k) - v.begin();
					cout << pre[max(0LL, ans-1)] << " ";
				}
			}
		}
		cout << endl;
    }
}
