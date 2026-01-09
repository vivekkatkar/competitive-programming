#include<bits/stdc++.h>
using namespace std;
#define ll long long int

vector<ll> get(ll n){
	vector<ll> bits;
	while(n > 0){
		ll bit = n%2;
		if(bit == 1){
			bits.push_back(2);
		}else{
			bits.push_back(1);
		}
		n /=2;
	}

	return bits;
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
		ll n; cin >> n;

		if(n == 1) {
			cout << n-1 << endl;
		}else{
			if(n&1){
				vector<ll> bits =  get(n-1);
				// bits.pop_back();
				cout << bits.size()-1 << endl;
				reverse(bits.begin(),bits.end());
				bits.pop_back();
				// bits.push_back(2);

				for(auto i : bits){
					cout << i << " ";
				}
				cout << endl;
			}else{
				cout << -1 << endl;
			}
		}
    }
}
