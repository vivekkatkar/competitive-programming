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
		ll n;
		cin >> n;

		vector<int> v(n);       
		for(auto &i : v) cin >> i;

		vector<int> tow;
		tow.push_back(v[0]);

		for(int i=1;i<n;i++){
			if(tow.back() <= v[i]){
				tow.push_back(v[i]);
				continue;
			}

			auto it = upper_bound(tow.begin(), tow.end(), v[i]);
			*it = v[i];
		}

		cout << tow.size() << endl;
    }
}
