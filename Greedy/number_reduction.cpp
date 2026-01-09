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
		 ll k;
		 string s; cin >> s;
		 cin >> k;

		 ll st = 0;

		 for(ll i=0;i<=k;i++){
		 	if(s[i] != '0' && s[i] < s[st]){
		 		st = i;
		 	}
		 }

		 k-=st;
		 string ans;
		 ans.push_back(s[st]);
		 for(ll i=st+1;i<s.size();i++){
		 	while(k > 0 && ans.size() > 1 && ans.back() > s[i]){
		 		ans.pop_back();
		 		k--;
		 	}
		 	ans += s[i];
		 }

		 while(k--){
		 	ans.pop_back();
		 }

		 cout << ans << endl;
    }
}
