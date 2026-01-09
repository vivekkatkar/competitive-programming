#include<bits/stdc++.h>
using namespace std;
#define ll long long int

ll bin_pow_mod(ll b, ll p, ll m){
    b%=m;
    ll res = 1;
    while(p > 0){
        if(p&1){
            res = res * b % m;
        }

        b = b * b % m;
        p >>= 1;
    }

    return res;
}

ll mod_inverse(ll base, ll mod){
    return bin_pow_mod(base, mod-2, mod);
}

int main(){
    int t = 1;

    while(t--){
        string s;
        cin >> s;

        int n = s.length();
        vector<ll> hash1(n, 0), hash2(n, 0);

        ll p1 = 31, p2 =37, mod1 = 1e9 + 7, mod2 = 1e9 + 9;

        hash1[0] = hash2[0] = s[0] - 'a' + 1;

        for(ll i=1;i<n;i++){
            hash1[i] = (hash1[i-1] + (s[i]-'a'+1) * bin_pow_mod(p1, i, mod1)) % mod1;
            hash2[i] = (hash2[i-1] + (s[i]-'a'+1) * bin_pow_mod(p2, i, mod2)) % mod2;
        }

        for(ll len = 1;len<n;len++){
            ll preh1 = hash1[len-1];
            ll preh2 = hash2[len-1];    

            ll sufh1 =((hash1[n-1] - hash1[n-1-len] + mod1) * mod_inverse(bin_pow_mod(p1, n-len, mod1), mod1)) % mod1;
            ll sufh2 = ((hash2[n-1] - hash2[n-1-len] + mod2) * mod_inverse(bin_pow_mod(p2, n-len, mod2), mod2)) % mod2;

            // cout << preh1 << ' ' << sufh1 << endl;

            if(preh1 == sufh1 && preh2 == sufh2){
                cout << len << " ";
            }
        }
        cout << endl;
    }
}
