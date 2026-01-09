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

		vector<ll> v(n) , v1;
		for(auto &i : v) cin >> i;

		int cnt = 1;
		for(int i=n-1;i>0;i-=2){
			if(v[i]<v[i-1]){
				if(i-1 == 0){
					cnt = 0;
				}else{
					v[i-2] -= (v[i-1]-v[i]); 
				}
			}else{
				if(i-2 >= 0){
					v[i-2] += (v[i] - v[i-1]);
				}
			}
		}

		if(cnt){
			cout << "YES" << endl;
		}else{
			cout << "NO" << endl;
		}

    }
}
