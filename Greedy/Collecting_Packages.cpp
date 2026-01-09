#include<bits/stdc++.h>
using namespace std;
#define ll long long int

string get(pair<int, int> a, pair<int, int> b){
	string s;
	for(int i=a.first;i<b.first;i++){
		s += "R";
	}


	for(int i=a.second;i<b.second;i++){
		s += "U";
	}

	return s;
}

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

		vector<pair<ll, ll>> v;

		for(int i=0;i<n;i++){
			ll a, b;
			cin >>a >> b;

			v.push_back({a, b});
		}

		sort(v.begin(), v.end());
		bool f = 1;
		for(int i=1;i<n;i++){
			if(v[i].first < v[i-1].first || v[i].second < v[i-1].second) {
				f = 0; break;
			}
		}

		if(f){
			cout << "YES" << endl;
			string ans;

			pair<ll, ll> pre = {0, 0};
			for(int i=0;i<n;i++){
				ans += get(pre, v[i]);
				pre = v[i];
			}

			cout << ans << endl;
		}else{
			cout << "NO" << endl;
		}
    }
}
