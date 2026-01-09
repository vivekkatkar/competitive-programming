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
		string s; cin >> s;
		vector<int> v(26, 0);
		ll cnt = 0;

		for(char ch : s){
			if(v[ch-'a']){
				cnt += 2;
				v.assign(26, 0);
			}else{
				v[ch-'a'] = 1;
			}
		}

		cout << s.length() - cnt << endl;
    }
}
