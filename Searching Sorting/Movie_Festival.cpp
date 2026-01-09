#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1; 
    // cin >> t;

    while(t--){
        ll n;
        cin >> n;

        vector<pair<int, int>> v;
        for(int i=0;i<n;i++){
            ll a, b;
            cin >> a >> b;
            v.push_back({a,b});
        }

        sort(v.begin(), v.end(), [](pair<int, int> &a, pair<int, int> &b){
            return a.second < b.second;
        });  // --> Lambda function

        ll cnt =0, maxi = 1;
        ll last = -1;
        for(int i=0;i<n;i++){
            if(v[i].first >= last) {
                cnt++;
                last = v[i].second;
            }
        }

        cout << cnt << endl;
    }
}