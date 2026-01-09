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
		ll a, b, c;
		cin >> a >> b >> c;

		if(a == b+c || b == a+c || c == a+b) {
			cout << "YES" << endl;
		}else{
			cout << "NO" << endl;
		}
    }
}
