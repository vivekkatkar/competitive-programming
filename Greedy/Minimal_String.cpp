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
    
    int t =1;
    // cin >> t;

    while(t--){
		 string s; cin >> s;

		 string t;
		 string ans;
		 unordered_map<char, ll> mp;

		 char curr = 'a';
		 for(char ch : s){
		 	mp[ch]++;
		 }

		 int i = 0;
		 while(i < s.length()){
		 	while(curr <= 'z' && mp[curr] <= 0) curr++;

		 	while(t.length() >= 1 && t.back() <= curr){
		 		ans.push_back(t.back());
		 		t.pop_back();
		 	}

		 	if(s[i] == curr){
		 		mp[curr]--;
		 		ans.push_back(s[i]);
		 	}else{
		 		t.push_back(s[i]);
		 		mp[s[i]]--;
		 	}

		 	i++;
		 }

		
		 reverse(t.begin(), t.end());
		 ans += t;
		 cout << ans << endl;
    }
}
