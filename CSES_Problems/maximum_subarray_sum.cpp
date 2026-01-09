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

		for(auto &i : v){
			cin >> i;
		}       

		ll ans = INT_MIN;
		ll mini = INT_MAX, pre = 0;
		for(auto i : v){
			pre += i;
			ans = max({ans, pre-mini, pre});
			mini = min(mini, pre);
		}

		cout << ans << endl;
    }
}
