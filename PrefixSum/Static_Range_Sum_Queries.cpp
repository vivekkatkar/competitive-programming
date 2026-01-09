#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        ll n, m;
        cin >> n >> m;

        vector<ll> arr(n);
        for(int i=0;i<n;i++) cin >> arr[i];

        vector<ll> sum(arr.begin(), arr.end());
        for(int i=1;i<n;i++) sum[i] += sum[i-1];

        while(m--){
            int a, b;
            cin >> a >> b;

            a--; b--;
            cout << sum[b]-sum[a]+arr[a] << endl;
        }
    }
}