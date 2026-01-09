#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;

    while(t--){
        ll n, m;
        cin >> n >> m;
        
        vector<ll> c(m);
        set<pair<int, int>> st;

        for(int i=0;i<n;i++){
            ll a;
            cin >> a;
            st.insert({a, i});
        }
        for(auto &i : c) cin >> i;

        for(auto i : c){
            auto it = st.lower_bound({i+1, 0});
            if(it == st.begin()){
                cout << -1 <<endl;
            }else{
                it--;
                cout << (*it).first <<endl;
                st.erase(it);
            }
        }
    }
}