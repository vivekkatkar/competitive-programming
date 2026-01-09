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
		string s;
		cin >> s;

		ll r = 0, p = 0, c = 0;
		for(char ch : s) {
			r += (ch == 'R');
			p += (ch == 'P');
			c += (ch == 'S');
		}

		ll maxi = max({r, p, c});
		if(maxi == r){
			for(char ch : s){
				cout << "P";
			}
		}else if(maxi == p){
			for(char ch : s){
				cout << "S";
			}
		}else{
			for(char ch : s){
				cout << "R";
			}
		}
		cout << endl;
    }
}
