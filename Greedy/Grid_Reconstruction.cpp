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

		ll start = 1;
		ll end = 2*n;
		
		vector<vector<ll>> v(2, vector<ll>(n, 0));
		v[0][0] = end;
		v[1][n-1] = end-1;

		bool row = 1;
		for(int i=0;i<n;i++){
			v[row][i] = start;
			start++;
			row = !row;
		}

		row = 1;
		for(int i=1;i<n;i++){
			v[row][i] = start;
			start++;
			row = !row;
		}

		for(auto it : v){
			for(auto i : it){
				cout << i << " ";
			}
			cout << endl;
		}

    }
}
