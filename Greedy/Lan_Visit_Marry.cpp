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
		ll x, y;
		cin >> x >> y;


		cout << 2 << endl;
		cout << 1 << " " << y-1 << endl;
		cout << x << " " << y << endl;
    }
}
