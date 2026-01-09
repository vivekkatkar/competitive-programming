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

		sort(v.begin(), v.end(), greater<ll>());
		if(n == 1){
			cout << (v.front() == 1 ? "YES" : "NO") << endl;
		}else{;
			
			if(v[0] == v[1]+1 || v[0] == v[1]){
				cout << "YES" << endl;
			}else{
				cout << "NO" << endl;
			}
		}
    }
}
