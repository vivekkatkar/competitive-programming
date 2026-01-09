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
		ll  n;
		cin >> n;

		vector<ll> v(n);
		for(auto &i : v) cin >> i;

		bool f = 0;
		for(int i=0;i<n;i++){
			if(v[i] <= i+1){
				cout << "YES" << endl;
				f = 1;
				break;
			}
		}

		if(!f){
			cout << "NO" << endl;
		}
    }
}
