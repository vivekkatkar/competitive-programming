#include<bits/stdc++.h>
using namespace std;
#define ll long long int

// recursive code 
// int solve(string &s1, string &s2, int i, int j){
//     if(i >= s1.length() && j>= s2.length()){
//         return 0;
//     }

//     if(i >= s1.length()) return s2.length()-j;
//     if(j >= s2.length()) return s1.length()-i;

//     if(s1[i] == s2[j]) return solve(s1, s2, i+1, j+1);

//     int insert = solve(s1, s2, i, j+1) + 1;
//     int replace = solve(s1, s2, i+1, j+1) + 1;

//     return min(insert, replace);
// }

int main(){
    int t = 1;

    while(t--){
        string s1, s2;
        cin >> s1 >> s2;

        int n = s1.length(), m = s2.length();
        vector<vector<int>> dp(n+1, vector<int>(m+1, 0));

        for(int i=0;i<m;i++){
            dp[n][i] = m-i;
        }
        
        for(int i=0;i<n;i++){
            dp[i][m] = n-i;
        }

        for(int i=n-1;i>=0;i--){
            for(int j=m-1;j>=0;j--){
                if(s1[i] == s2[j]){
                    dp[i][j] = dp[i+1][j+1];
                }else{
                    dp[i][j] = min({dp[i+1][j+1], dp[i][j+1], dp[i+1][j]}) + 1;
                }
            }
        }

        cout << dp[0][0] <<endl;
        // cout << solve(s1, s2, 0, 0) << endl;
    }
}