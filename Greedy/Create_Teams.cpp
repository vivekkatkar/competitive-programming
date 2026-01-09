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
		ll n, x; cin >> n >> x;

		vector<ll> v(n);
		for(auto &i : v) cin >> i;

		ll cnt =0, ans = 0;
		sort(v.begin(), v.end(), greater<ll>());
		for(auto num : v){
			cnt++;
			if(cnt * num >= x){
				ans++;
				cnt = 0;
			}
		}

		cout << ans << endl;
    }
}
