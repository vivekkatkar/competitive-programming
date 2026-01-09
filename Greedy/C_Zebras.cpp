#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(string &s){
    ll n = s.length();

    vector<vector<int>> ans;

    for(int i=0;i<n;i++){
        if(s[i] == '0'){
            if(ans.size() == 0){
                ans.push_back({i});
                continue;
            }

            bool f = 0;
            for(auto &it : ans){
                ll last = it.back();
                if(s[last] == '1'){
                    it.push_back(i);
                    f = 1;
                    break;
                }
            }

            if(!f){
                ans.push_back({i});
            }
        }else{
            if(ans.size() == 0){
                cout << -1 << endl;
                return;
            }

            bool f = 0;
            for(auto &it : ans){
                ll last = it.back();
                if(s[last] == '0'){
                    it.push_back(i);
                    f = 1;
                    break;
                }
            }

            if(!f){
                cout << -1 << endl;
                return;
            }
        }
    }

    for(auto it : ans){
        cout << it.size() << " ";
        for(auto idx : it) cout << idx+1 << " ";
        cout << endl;
    }
}

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        string s;
        cin >> s;

        vector<ll> z, o;
        for(int i=0;i<s.length();i++){
            if(s[i] == '0') z.push_back(i+1);
            else o.push_back(i+1);
        }

        solve(s);
    }
}