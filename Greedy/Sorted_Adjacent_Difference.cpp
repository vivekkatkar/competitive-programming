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

		sort(v.begin(), v.end());
		int i=0,  j= n-1;
		vector<ll> ans;
		while(i <= j){
			if(i == j){
				ans.push_back(v[i]);
				break;
			}

			ans.push_back(v[j]);
			ans.push_back(v[i]);
			j--; i++;
		}

		reverse(ans.begin(), ans.end());
		for(auto i : ans){
			cout << i << " ";
		}
		cout << endl;
    }
}
