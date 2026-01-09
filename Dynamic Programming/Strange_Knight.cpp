// /* Editor -->> Vivek Shivaji Katkar */
// #include <bits/stdc++.h>
// using namespace std;

// typedef long long int ll;
// typedef long double ld;
// #define Vivek ios_base::sync_with_stdio(false);
// #define Katkar cin.tie(NULL);
// #define mod 1000000007
// // #define mod 998244353

// /*----------------- Debugging Starts -------------------------------------------------*/
// void __print(int x) {cerr << x;}
// void __print(long x) {cerr << x;}
// void __print(long long x) {cerr << x;}
// void __print(unsigned x) {cerr << x;}
// void __print(unsigned long x) {cerr << x;}
// void __print(unsigned long long x) {cerr << x;}
// void __print(float x) {cerr << x;}
// void __print(double x) {cerr << x;}
// void __print(long double x) {cerr << x;}
// void __print(char x) {cerr << '\'' << x << '\'';}
// void __print(const char *x) {cerr << '"' << x << '"';}
// void __print(const string &x) {cerr << '"' << x << '"';}
// void __print(bool x) {cerr << (x ? "true" : "false");}

// template<typename T, typename V>
// void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}';}
// template<typename T>
// void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}";}
// void _print() {cerr << "]\n";}
// template <typename T, typename... V>
// void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _print(v...);}
// #ifndef ONLINE_JUDGE
// #define debug(x...) cerr << "[" << #x << "] = ["; _print(x)
// #else
// #define debug(x...)
// #endif

// /*----------------- Debugging Ends -------------------------------------------------*/

// /*----------------- Number Theory Template Starts -------------------------------------------------*/

// ll gcd(ll a, ll b) {
//     if (b == 0) return a;
//     return gcd(b, a % b);
// }

// void SieveOfEratosthenes(ll n) {
//     bool prime[n + 1];
//     memset(prime, true, sizeof(prime));

//     for (ll p = 2; p * p <= n; p++) {
//         if (prime[p] == true) {
//             for (ll i = p * p; i <= n; i += p) {
//                 prime[i] = false;
//             }
//         }
//     }
// }

// ll binpowmod(ll a, ll b) {
//     ll ans = 1;
//     while (b > 0) {
//         if ((b & 1) == 1) {
//             ans *= a;
//             ans %= mod;
//         }
//         a *= a;
//         a %= mod;
//         b = b >> 1;
//     }
//     return ans;
// }

// ll add(ll a, ll b) {
//     return ((a % mod) + (b % mod)) % mod;
// }

// ll sub(ll a, ll b) {
//     return (((a % mod) - (b % mod)) % mod + mod) % mod;
// }

// ll mult(ll a, ll b) {
//     return ((a % mod) * (b % mod) % mod);
// }

// ll inv(ll a) {
//     return binpowmod(a, mod - 2);
// }

// ll divide(ll a, ll b) {
//     return mult(a, inv(b));
// }

// ll msbNo(ll num) {
//     return 31 - __builtin_clz(num);
// }

// const ll N = 200005;
// ll f_[N], _f[N];

// void _fp() {
//     f_[0] = f_[1] = 1;
//     for (int i = 2; i < N; i++) {
//         f_[i] = f_[i - 1] * i;
//         f_[i] %= mod;
//     }
//     _f[N - 1] = inv(f_[N - 1]);
//     for (int i = N - 2; i >= 0; i--) {
//         _f[i] = _f[i + 1] * (i + 1);
//         _f[i] %= mod;
//     }
// }

// ll nCr(ll x, ll y) {
//     if (y > x) return 0ll;
//     ll _n = f_[x];
//     _n *= _f[y];
//     _n %= mod;
//     _n *= _f[x - y];
//     _n %= mod;
//     return _n;
// }

// /*----------------- Number Theory Template Ends -------------------------------------------------*/

// // CP Tip : use int vars and funcs sometimes instead of ll when constraints are tight otherwise we get TLE
// int expo(int a, int b) {
//     int res = 1;
//     while (b) {
//         if (b & 1) res = (1ll * res * a) % mod;
//         b >>= 1;
//         a = (1ll * a * a) % mod;
//     }
//     return res;
// }

// int *inputarr(int size) {
//     int *v = new int[size];
//     for(int i = 0; i < size; ++i) cin >> v[i];
//     return v;
// }

// ll *inputarr(ll size) {
//     ll *v = new ll[size];
//     for(ll i = 0; i < size; ++i) cin >> v[i];
//     return v;
// }

// // ll dp[1001][257][257]; 
// ll currDP[257][257];
// ll prevDP[257][257];


// void viki_2711() {
//     ll n;
//     cin >> n;

//     ll ans = 0;
//     vector<pair<ll, ll>> v(n+1);
//     for(int i=1;i<=n;i++){
//         cin >> v[i].first >> v[i].second;
//     }

//     // dp[i][j][m] = Number of ways to return to  cell (1, 1) using m moves
//     // memset(dp, -1, sizeof(dp));

//     // function<ll (ll, ll, ll)> memo = [&] (ll i, ll j, ll moves){
//     //     // cout << moves << " " << i << " " << j << endl;

//     //     if(moves == n){
//     //         return (i == 1 && j == 1) * 1LL;
//     //     }

//     //     if(dp[i][j][moves] != -1) return dp[i][j][moves];

//     //     ll ans = 0;
//     //     for(int x= v[moves].first * -1; x <= v[moves].first; x++){
//     //         for(int y= v[moves].second * -1; y <= v[moves].second; y++){
//     //             if(i+x >= 1 && j+y >= 1 && i+x <= 256 && j+y <= 256){
//     //                 ans = ans + memo(i+x, j+y, moves+1);
//     //             }
//     //         }
//     //     }

//     //     return dp[i][j][moves] = ans;
//     // };

//     // memset(dp, 0, sizeof(dp));
//     memset(currDP, 0, sizeof(currDP));
//     memset(prevDP, 0, sizeof(prevDP));

//     // dp[0][1][1] = 1;
//     prevDP[1][1] = 1;

//     // for(int moves=1;moves<=n;moves++){
//     //     for(int i=1;i<=256;i++){
//     //         for(int j=1;j<=256;j++){
//     //             // ll startX = max(1, i - v[moves].first), endX = min(256, i+v[moves].first);
//     //             // ll startY = max(1, i - v[moves].second), endY = min(256, i+v[moves].second);

//     //             for(int x = -v[moves].first; x <= v[moves].first; x++){
//     //                 for(int y = -v[moves].second; y <= v[moves].second; y++){
//     //                      if(i+x >= 1 && j+y >= 1 && i+x <= 256 && j+y <= 256){
//     //                         // dp[moves][i][j] += dp[moves-1][i+x][j+y];
//     //                         currDP[i][j] += prevDP[i+x][j+y];
//     //                      }
//     //                 }
//     //             }
//     //         }
//     //     }

//     //     memcpy(prevDP, currDP, sizeof(currDP));
//     //     memset(currDP, 0, sizeof(currDP));
//     // }

//         for(int i=0;i<257;i++){
//             for(int j=0;j<257;j++){
//                 if(i-1 >= 0){
//                     prevDP[i][j] = add(prevDP[i][j], prevDP[i-1][j]);
//                 }
//                 if(j-1 >= 0){
//                     prevDP[i][j] = add(prevDP[i][j], prevDP[i][j-1]);
//                 }

//                 if(i-1 >= 0 && j-1 >= 0){
//                     prevDP[i][j] = sub(prevDP[i][j], prevDP[i-1][j-1]);
//                 }
//             }
//         }

//       for(int moves=1;moves<=n;moves++){
        
//         memset(currDP, 0, sizeof(currDP));

//         // for(int i=0;i<257;i++){
//         //     for(int j=0;j<257;j++){
//         //         if(i-1 >= 0){
//         //             prevDP[i][j] = add(prevDP[i][j], prevDP[i-1][j]);
//         //         }
//         //         if(j-1 >= 0){
//         //             prevDP[i][j] = add(prevDP[i][j], prevDP[i][j-1]);
//         //         }

//         //         if(i-1 >= 0 && j-1 >= 0){
//         //             prevDP[i][j] = sub(prevDP[i][j], prevDP[i-1][j-1]);
//         //         }
//         //     }
//         // }

//         for(int i=1;i<=256;i++){
//             for(int j=1;j<=256;j++){
//                 ll startX = max(1LL, i - v[moves].first), endX = min(256LL, i+v[moves].first);
//                 ll startY = max(1LL, j - v[moves].second), endY = min(256LL, j+v[moves].second);

//                 ll a1 = sub(prevDP[endX][endY], prevDP[startX-1][endY]);
//                 ll a2 = sub(a1, prevDP[endX][startY-1]);
//                 ll a3 = add(a2, prevDP[startX-1][startY-1]);
//                 currDP[i][j] = add(currDP[i][j], a3);

//                 // prefix sum of currDP
//                 if(i-1 >= 0){
//                     currDP[i][j] = add(currDP[i][j], currDP[i-1][j]);
//                 }
//                 if(j-1 >= 0){
//                     currDP[i][j] = add(currDP[i][j], currDP[i][j-1]);
//                 }

//                 if(i-1 >= 0 && j-1 >= 0){
//                     currDP[i][j] = sub(currDP[i][j], currDP[i-1][j-1]);
//                 }
//             }
//         }

//         memcpy(prevDP, currDP, sizeof(currDP));
//     }

//     // cout << dp[n][1][1] << endl;
//     cout << currDP[1][1] << endl;
// }

// int main() {
//     // #ifndef ONLINE_JUDGE
//     //     freopen("input.txt", "r", stdin);
//     //     freopen("output.txt", "w", stdout);
//     //     freopen("Error.txt", "w", stderr);
//     // #endif
//     Vivek Katkar
//     ll t = 1;
//     cin >> t;
//     // _fp();
//     while (t--) {
//         viki_2711();
//     }
//     return 0;
// }




/* Editor -->> Vivek Shivaji Katkar */
#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;
typedef long double ld;
#define Vivek ios_base::sync_with_stdio(false);
#define Katkar cin.tie(NULL);
#define mod 1000000007
// #define mod 998244353

/*----------------- Debugging Starts -------------------------------------------------*/
void __print(int x) {cerr << x;}
void __print(long x) {cerr << x;}
void __print(long long x) {cerr << x;}
void __print(unsigned x) {cerr << x;}
void __print(unsigned long x) {cerr << x;}
void __print(unsigned long long x) {cerr << x;}
void __print(float x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(long double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const char *x) {cerr << '"' << x << '"';}
void __print(const string &x) {cerr << '"' << x << '"';}
void __print(bool x) {cerr << (x ? "true" : "false");}

template<typename T, typename V>
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}';}
template<typename T>
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}";}
void _print() {cerr << "]\n";}
template <typename T, typename... V>
void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _print(v...);}
#ifndef ONLINE_JUDGE
#define debug(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define debug(x...)
#endif

/*----------------- Debugging Ends -------------------------------------------------*/

/*----------------- Number Theory Template Starts -------------------------------------------------*/

ll gcd(ll a, ll b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

void SieveOfEratosthenes(ll n) {
    bool prime[n + 1];
    memset(prime, true, sizeof(prime));

    for (ll p = 2; p * p <= n; p++) {
        if (prime[p] == true) {
            for (ll i = p * p; i <= n; i += p) {
                prime[i] = false;
            }
        }
    }
}

ll binpowmod(ll a, ll b) {
    ll ans = 1;
    while (b > 0) {
        if ((b & 1) == 1) {
            ans *= a;
            ans %= mod;
        }
        a *= a;
        a %= mod;
        b = b >> 1;
    }
    return ans;
}

ll add(ll a, ll b) {
    return ((a % mod) + (b % mod)) % mod;
}

ll sub(ll a, ll b) {
    return (((a % mod) - (b % mod)) % mod + mod) % mod;
}

ll mult(ll a, ll b) {
    return ((a % mod) * (b % mod) % mod);
}

ll inv(ll a) {
    return binpowmod(a, mod - 2);
}

ll divide(ll a, ll b) {
    return mult(a, inv(b));
}

ll msbNo(ll num) {
    return 31 - __builtin_clz(num);
}

const ll N = 200005;
ll f_[N], _f[N];

void _fp() {
    f_[0] = f_[1] = 1;
    for (int i = 2; i < N; i++) {
        f_[i] = f_[i - 1] * i;
        f_[i] %= mod;
    }
    _f[N - 1] = inv(f_[N - 1]);
    for (int i = N - 2; i >= 0; i--) {
        _f[i] = _f[i + 1] * (i + 1);
        _f[i] %= mod;
    }
}

ll nCr(ll x, ll y) {
    if (y > x) return 0ll;
    ll _n = f_[x];
    _n *= _f[y];
    _n %= mod;
    _n *= _f[x - y];
    _n %= mod;
    return _n;
}

/*----------------- Number Theory Template Ends -------------------------------------------------*/

// CP Tip : use int vars and funcs sometimes instead of ll when constraints are tight otherwise we get TLE
int expo(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = (1ll * res * a) % mod;
        b >>= 1;
        a = (1ll * a * a) % mod;
    }
    return res;
}

int *inputarr(int size) {
    int *v = new int[size];
    for(int i = 0; i < size; ++i) cin >> v[i];
    return v;
}

ll *inputarr(ll size) {
    ll *v = new ll[size];
    for(ll i = 0; i < size; ++i) cin >> v[i];
    return v;
}

void viki_2711() {
    ll n;
    cin >> n;

    ll ans = 0;
    vector<pair<ll, ll>> v(n+1);
    for(int i=1;i<=n;i++){
        cin >> v[i].first >> v[i].second;
    }

      vector<vector<ll>> currDP(257, vector<ll>(257, 0)), prevDP(257, vector<ll>(257, 0));

       prevDP[1][1] = 1;

        for(int i=0;i<257;i++){
            for(int j=0;j<257;j++){
                if(i-1 >= 0){
                    prevDP[i][j] = add(prevDP[i][j], prevDP[i-1][j]);
                }
                if(j-1 >= 0){
                    prevDP[i][j] = add(prevDP[i][j], prevDP[i][j-1]);
                }

                if(i-1 >= 0 && j-1 >= 0){
                    prevDP[i][j] = sub(prevDP[i][j], prevDP[i-1][j-1]);
                }
            }
        }

      for(int moves=1;moves<=n;moves++){
            for(int i=1;i<=256;i++){
                for(int j=1;j<=256;j++){
                    ll startX = max(1LL, i - v[moves].first), endX = min(256LL, i+v[moves].first);
                    ll startY = max(1LL, j - v[moves].second), endY = min(256LL, j+v[moves].second);

                    ll a1 = sub(prevDP[endX][endY], prevDP[startX-1][endY]);
                    ll a2 = sub(a1, prevDP[endX][startY-1]);
                    ll a3 = add(a2, prevDP[startX-1][startY-1]);
                    currDP[i][j] = a3;

                    // prefix sum of currDP
                    if(i-1 >= 0){
                        currDP[i][j] = add(currDP[i][j], currDP[i-1][j]);
                    }
                    if(j-1 >= 0){
                        currDP[i][j] = add(currDP[i][j], currDP[i][j-1]);
                    }

                    if(i-1 >= 0 && j-1 >= 0){
                        currDP[i][j] = sub(currDP[i][j], currDP[i-1][j-1]);
                    }
                }
            }

            swap(prevDP, currDP);
            // prevDP = currDP;
    }

    cout << prevDP[1][1] << endl;
}

int main() {
    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    //     freopen("Error.txt", "w", stderr);
    // #endif
    Vivek Katkar
    ll t = 1;
    cin >> t;
    // _fp();
    while (t--) {
        viki_2711();
    }
    return 0;
}