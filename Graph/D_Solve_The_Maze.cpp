#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
        ll n, m;
        cin >> n >> m;

        vector<string> v(n);
        vector<vector<ll>> vis(n+1, vector<ll>(m+1, 0));

        ll cnt = 0, cnt2 = 0;
        for(auto &it : v){
            cin >> it;
            for(auto &i : it) {
                if(i == 'G') cnt++;
                if(i == 'B') cnt2++;
            }
        }

        if(cnt == 0){
            cout << "Yes" << endl;
            return;
        }

        vector<int> row = {0, 0, -1, +1}, col = {+1, -1, 0, 0};

        auto block = [&] (){
            for(int i=0;i<n;i++){
                for(int j=0;j<m;j++){
                    if(v[i][j] == 'B'){

                        for(int k=0;k<4;k++){
                            int r = i+row[k], c = j+col[k];
                            if(r >= 0 && c >= 0 && r < n && c < m){
                                if(v[r][c] == 'G'){
                                    return false;
                                }else if(v[r][c] != 'B'){
                                    v[r][c] = '#';
                                }
                            }
                        }

                    }
                }
            }

            return true;
        };

        if(block() == false){
            cout << "No" << endl;
            return;
        }
        
        function<void(int, int)> dfs = [&] (int i, int j){
            vis[i][j] = 1;

              for(int k=0;k<4;k++){
                    int r = i+row[k], c = j+col[k];
                    if(r >= 0 && c >= 0 && r < n && c < m){
                        if(vis[r][c] == 0 && v[r][c] != '#'){
                            dfs(r, c);
                        }
                    }
            }
        };

        dfs(n-1, m-1);

        if(v[n-1][m-1] == '#'){
            cout << "No" << endl;
            return;
        }

        bool f = 1;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if((v[i][j] == 'G' && vis[i][j] == 0) || (v[i][j] == 'B' && vis[i][j] == 1)){
                    f = 0;
                }
            }
        }

        if(f == 0){
            cout << "No" << endl;
        }else{
            cout << "Yes" << endl;
        }
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}