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
#ifndef true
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
    ll n, m;
    cin >> n >> m;

    vector<vector<char>> grid(n, vector<char>(m));
    ll si = -1, sj = -1, ei = -1, ej = -1;
    string s;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
            if (grid[i][j] == 'A') {
                si = i;
                sj = j;
            }
        }
    }

    vector<vector<pair<ll, ll>>> parent(n, vector<pair<ll, ll>>(m, {-1, -1}));
    queue<pair<ll, ll>> que;
    que.push({si, sj});
    parent[si][sj] = {-1, -1};

    bool path_found = false;
    int row[4] = {0, 0, -1, 1};
    int col[4] = {-1, 1, 0, 0};
    char dir[4] = {'L', 'R', 'U', 'D'};

    while (!que.empty()) {
        auto top = que.front();
        ll r = top.first, c = top.second;

        que.pop();

        for (int k = 0; k < 4; k++) {
            ll n_r = r + row[k], n_c = c + col[k];
            if (n_r >= 0 && n_r < n && n_c >= 0 && n_c < m && grid[n_r][n_c] != '#' && parent[n_r][n_c] == make_pair(-1LL, -1LL)) {
                parent[n_r][n_c] = {r, c};
                if (grid[n_r][n_c] == 'B') {
                    ei = n_r, ej = n_c;
                    path_found = true;
                    break;
                }
                grid[n_r][n_c] = '#'; 
                que.push({n_r, n_c});
            }
        }
        if (path_found) break;
    }

    if (!path_found) {
        cout << "NO\n";
        return;
    }

    while (ei != si || ej != sj) {
        auto par = parent[ei][ej];
        ll prev_i = par.first, prev_j = par.second;

        for (int k = 0; k < 4; k++) {
            if (ei == prev_i + row[k] && ej == prev_j + col[k]) {
                s += dir[k];
                break;
            }
        }
        ei = prev_i;
        ej = prev_j;
    }

    reverse(s.begin(), s.end());
    cout << "YES\n"  << s.size() << endl;
    cout << s << "\n";
}

int main() {
    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    //     freopen("Error.txt", "w", stderr);
    // #endif
    Vivek Katkar
    ll t = 1;
    // cin >> t;
    // _fp();
    while (t--) {
        viki_2711();
    }
    return 0;
}