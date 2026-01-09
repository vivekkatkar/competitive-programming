#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        int n, m, k;
        cin >> n >> m >> k;

        vector<ll> arr(n);
        for(int i=0;i<n;i++){
            cin >> arr[i];
        }

        vector<ll> apart(m);
        for(int i=0;i<m;i++){
            cin>> apart[i];
        }

        sort(arr.begin(), arr.end());
        sort(apart.begin(), apart.end());

        ll cnt = 0, i=0, j=0;
    
       while(i<n){
            while(j < m && apart[j] < arr[i]-k){
                j++;
            }

            if(abs(apart[j]-arr[i]) <= k){
                cnt++;
                i++;
                j++;
            }else{
                i++;
            }
       }

        cout << cnt << endl;
    }
}
