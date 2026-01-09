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

		vector<pair<ll, ll>> v1;
		for (int i = 0; i < n; ++i)			
		{
			v1.push_back({v[i], i});
		}

		vector<ll> ans;

		while(v1.size() > 0){
			sort(v1.begin(), v1.end());

			if(ans.size() == 0){
				ans.push_back(v[v1.back().second]);
				v1.pop_back();
				
				for(auto &i : v1){
					i.first = i.first | ans.back();
				}

			}else{
				while(v1.size() > 0 && ans.back() == v1.back().first){
					ans.push_back(v[v1.back().second]);
					v1.pop_back();
				}
				
				ans.push_back(v[v1.back().second]);
				v1.pop_back();

				for(auto &i : v1){
					i.first = i.first | ans.back();
				}
			}
		}

		for(auto i : ans){
			cout << i << " ";
		}
		cout << endl;
    }
}
