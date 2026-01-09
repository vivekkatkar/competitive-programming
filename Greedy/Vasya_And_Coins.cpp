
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
		ll a, b;
		cin >> a >> b;

		if(!a)       {
			cout << 1 << endl;
			continue;
		}else if(!b && a==1){
			cout << 2 << endl;
			continue;
		}

		cout << 2*b + a + 1 << endl;
    }
}
