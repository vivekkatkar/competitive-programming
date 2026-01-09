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
		ll a, b, c, n;
		cin >> a >> b >> c >> n;

		vector<ll> v = {a, b, c};
		sort(v.begin(), v.end(), greater<ll>());

		a = v[0], b = v[1], c = v[2];

		if(abs(a-b)+abs(a-c) > n){
			cout << "NO" << endl;
			continue;
		}else{
			n -= abs(a-b);
			n -= abs(a-c);

			if(n%3 == 0){
				cout << "YES" << endl;
			}else{
				cout << "NO" << endl;
			}
		}
    }
}
