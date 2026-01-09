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

		vector<ll> fact;
		for(ll i=2;i<=sqrtl(n);i++){
			if(n%i==0){
				fact.push_back(i);
				fact.push_back(n/i);
			}
		}

		bool f = 0;
		for(auto num : fact){
			ll num2 = n/num;
			for(ll i=2;i<=sqrt(num);i++){
				if(num%i == 0){
					ll n1 = (num/i);
					ll n2 = i;

					if(n1 != num2 && n2 != num2 && n1 != n2){
						f = 1;
						cout << "YES" << endl;
						cout << n1 << " " << num2 << " " << n2 << endl;
						break;
					}
				}
			}

			if(f){
				break;
			}
		}

		if(!f){	
			cout << "NO" << endl;
		}
    }
}
