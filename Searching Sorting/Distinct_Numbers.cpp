#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        ll n;
        cin >> n;
        vector<ll> arr(n);
        for(auto &i : arr) cin >> i;

        sort(arr.begin(), arr.end());
        ll cnt =0;
        for(int i=0;i<n-1;i++){
            if(arr[i] != arr[i+1]) cnt++;
        }

        cout << cnt+1 << endl;
    }
}