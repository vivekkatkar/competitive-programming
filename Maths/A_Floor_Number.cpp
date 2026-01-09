#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        int n, x;
        cin >> n >> x;

        if(n <= 2){
            cout << 1 <<endl;
        }else{
            n = n-2;
            int ans = n / x;
            if(n%x != 0){
                ans++;
            }
            ans++;
            cout << ans << endl;
        }
    }
}