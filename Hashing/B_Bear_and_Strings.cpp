#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        string s;
        cin >> s;

        ll ans = 0, n = s.length();
        for(int i=0;i<n;i++){
            bool isfound = false;
            for(int j=i+3;j<n;j++){
                if(isfound || s.substr(j-3, 4) == "bear"){
                    isfound = 1, ans++;
                }
            }
        }

        cout << ans << endl;
    }
}