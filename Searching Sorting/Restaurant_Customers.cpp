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

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        for(auto it : v){
            pq.push({it.first, +1});
            pq.push({it.second, -1});
        }

        ll cnt = 0, maxi = 0;
        while(!pq.empty()){
            cnt += pq.top().second;
            // cout << pq.top().first << " " << pq.top().second << endl;
            pq.pop();
            maxi = max(maxi, cnt);
        }

        cout << maxi << endl;
    }
}