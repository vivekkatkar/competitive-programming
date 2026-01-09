#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n, m;
    cin >> n >> m;

    vector<vector<ll>> grid(n, vector<ll> (m, 0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> grid[i][j];
        }
    }

    vector<vector<ll>> dp(n+1, vector<ll> (1024, -1));
    vector<ll> dp2(n+1, -1);

    function<ll(ll, ll)> solve = [&] (ll row, ll k) {
        if(row >= n) return (k != 0) * 1LL;

        if(dp[row][k] != -1) return dp[row][k];

        for(int i=0;i<m;i++){
            bool ans = solve(row+1, k xor grid[row][i]);
            if(ans){
                dp2[row] = i;
                return  dp[row][k] = 1;
            }
        }

        return dp[row][k] = 0;
    };

    if(solve(0, 0)){
        cout << "TAK" << endl;
        for(int i=0;i<n;i++){
            cout << dp2[i]+1 << " ";
        }
    }else{
        cout << "NIE" << endl;
    }

}

/*

    DP[i][k] => Denote that is it possible to pick elements from row i such that give xor is k and final xor is not equal to 0

*/

int main(){
    int t =1;
    // cin >> t;

    while(t--){
        solve();
    }
}