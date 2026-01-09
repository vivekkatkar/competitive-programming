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
    
    int t = 1;
    // cin >> t;

    while(t--){
		ll n, x;
		cin >> x >> n;
		set<int> pos;
		multiset<int> len;
		pos.insert(0);
		pos.insert(x);

		len.insert(x);

		while(n--){
			ll p;
			cin >> p;

			auto up = pos.upper_bound(p);
			
			auto down = up;
			down--;

			ll length = (*up)-(*down);

			// cout << "V " << *up << " " << *down << endl;
			// cout << length << endl;
			len.erase(len.lower_bound(length));
			len.insert(p-(*down));
			len.insert((*up)-p);

			pos.insert(p);

			// for(auto num : len){
			// 	cout << num << " ";
			// } cout << endl;

			cout << (*len.rbegin()) << " ";
		}
		cout << endl;
    }
}
