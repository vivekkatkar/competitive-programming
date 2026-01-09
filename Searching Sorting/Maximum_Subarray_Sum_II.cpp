#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        ll n, a, b;
        cin >> n >> a >> b;

        vector<ll> v(n);
        for(auto &i : v) cin >> i;

    
        vector<ll> pre(n, 0);
        pre[0] = v[0];
        for(int i=1;i<n;i++){
            pre[i] = pre[i-1] + v[i];
        }

        ll maxi =INT_MIN;
        ll sum = 0;
    
        for(int i=a;i<=b;i++){
            for(int j=i-1;j<n;j++){
                sum = pre[j]-pre[j-i+1] + v[j-i+1];
                maxi = max(sum, maxi);
            }
        }

        cout << maxi<< endl;
    }
}