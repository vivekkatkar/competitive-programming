#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        ll n;
        cin >> n;

        ll cnt = 0;

        for(ll i=1;i<=n;i++){
            cnt  += __builtin_popcount(i);
        }

        cout << cnt << endl;
    }
}

/*

0000
0001  
0010
0011
0100
0101
0110
0111
1000
1001
1010
1011
1100
1101
1110
1111

*/