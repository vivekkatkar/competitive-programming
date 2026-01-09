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
		 string s; cin >> s;
		 string s1; cin >> s1;

		 // unordered_map<char, vector<ll>> lidx;
		 vector<vector<ll>> lidx(26);

		 for(int i=0;i<s.length();i++){
		 	lidx[s[i]-'a'].push_back(i);
		 }

		 ll ans = 1, lused = -1;
		 for(char ch : s1){
		 	if(lidx[ch-'a'].size() == 0){
		 		ans = -1; break;
		 	}else{
		 		if(lused == -1){
		 			lused = lidx[ch-'a'].front();
		 			continue;
		 		}

		 		auto it = upper_bound(lidx[ch-'a'].begin(), lidx[ch-'a'].end(), lused);
		 		if(it == lidx[ch-'a'].end()){
		 			ans++;
		 			lused = lidx[ch-'a'].front();
		 			continue;
		 		}else{
		 			lused = *it;
		 		}
		 	}
		 }

		 cout << ans << endl;
    }
}
