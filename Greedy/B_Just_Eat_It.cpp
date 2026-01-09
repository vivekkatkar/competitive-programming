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
         int n;
        cin >> n;

        ll a[n];
        ll pre[n+1] = {0};
        for(int i=0;i<n;i++){
            cin >> a[i];
            pre[i+1] = pre[i]+a[i];
        }

        ll mx = -1e9, mn = 1e9, mx2 = -1e9, mn2 = 1e9;
        for(int i=0;i<n;i++){
            mx = max(mx, pre[i]);
            mn = min(mn, pre[i]);
        }

        for(int i=1;i<=n;i++){
            mx2 = max(mx2, pre[i]);
            mn2 = min(mn2, pre[i]);
        }

        if(max(mx2-mn2, mx-mn) < pre[n]){
            cout << "YES" << endl;
        }else{
            cout << "NO" << endl;
        }
    }
}
