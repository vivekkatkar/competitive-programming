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
		vector<ll> v(n);
		for(auto &i : v) cin >> i;

		map<int, int> mp;
		for(auto i : v) mp[i]++;

			bool f =1;
		for(auto it : mp){
			int y = it.second;
			if(y >= 2){
				cout << "NO" << endl;
				f = 0; break;
			}
		}

		if(f == 1){
			cout << "YES" << endl;
		}
    }
}
