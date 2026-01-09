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
		ll n, a, b; cin >> n >> b >> a;

		vector<ll> v(n);
		for(auto &i : v) cin >> i;

		ll mini = LLONG_MAX;
		ll g = 1;
		sort(v.begin(), v.end());

		for(ll i=0;i<n;i++){

			if(i > 0 && v[i] == v[i-1]) continue;

			ll req = v[i];
			ll av = g;

			ll rem = req - av;
			ll ans = (rem * a) + ((n - av) * b);
			mini = min(mini, ans);
			
			g++;
		}

		bool f = 0;
		for(auto i : v) if(i == 1){
			f = 1; break;
		}

		if(f){
			mini = min(mini, ((n-1)*b));
		}else{
			mini = min(mini, (n*b)+a);
		}	



		cout << mini << endl;

    }
}

