#include<bits/stdc++.h>
using namespace std;
#define ll long long int

ll tab(string &s,  map<string, int>& mp){
    int n = s.length();
    vector<ll> dp(n+1, 0);

    for(int i=n-1;i>=0;i--){
        string sub = "";
        for(int j=i;j<n;j++){
            sub.push_back(s[j]);
            if(mp.find(sub) != mp.end()){
                dp[i] = dp[j+1] +1;
            }
        }
    }

    return dp[0];
}

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        string s;
        cin >> s;

        map<string, int> mp;
        int n ;
        cin >> n;
        for(int i=0;i<n;i++){
            string a;
            cin >> a;
            mp[a]++;
        }

        ll ans = tab(s, mp);
        cout << ans << endl;
    }
}