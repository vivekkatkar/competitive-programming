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
		ll q;
		cin >> q;

		map<char, ll> mp1, mp2;
		mp1['a']++;
		mp2['a']++;

		while(q--){
			ll type, x; string s;
			cin >> type >> x >> s;

			if(type == 1){
				for(char ch : s){
					mp1[ch] += (x);
				}
			}else{
				for(char ch : s){
					mp2[ch] += (x);
				}
			}

			if(mp2.size() == 1){	
				if(mp1.size() == 1){

				// cout << mp1.begin()->second << " " << mp2.begin()->second << endl;
					if(mp1.begin()->first < mp2.begin()->first || mp1.begin()->second < mp2.begin()->second){
						cout << "YES" << endl;
					}else{
						cout << "NO" << endl;
					}
				}else{
					char ch = 'z';
					ll sum1 = 0;
					for(auto it : mp1){
						sum1 += it.second;
						ch = min(ch, it.first);
					}

					bool f = 0;
					ll sum2 = 0;
					for(auto it : mp2){
						sum2 += it.second;
						if(it.first > ch){
							f = 1;
						}
					}

					// cout << sum1 << " " << sum2 << endl;
					if(f){
						cout << "YES" << endl;
					}else{
						cout << "NO" << endl;
					}
				}
			}else{
				cout << "YES" << endl;
			}
		}
    }
}
