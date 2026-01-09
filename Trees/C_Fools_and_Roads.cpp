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

const ll MAXN = 2e5 + 2;
vector<ll> adj[MAXN];
ll height[MAXN];
ll dp[MAXN][21];
ll n, q;

void get_height(ll u, ll p, ll h){
    height[u] = h;

    for(auto v : adj[u]){
        if(v != p){
            get_height(v, u, h+1);
        }
    }
}

void binary_lifting(ll u, ll p){
    dp[u][0] = p;

    for(int k=1;k<=20;k++){
        if(p != -1 && dp[u][k-1] != -1){
            ll h = dp[u][k-1];
            dp[u][k] = dp[h][k-1];
        }
    }

    for(auto v : adj[u]){
        if(v != p){
            binary_lifting(v, u);
        }
    }
}

ll kth_parent(ll u, ll k){
    for(int i=0;i<=20;i++){
        if(k & (1 << i)){
            u = dp[u][i];
            if(u == -1) break;
        }
    }

    return u;
}

ll LCA_BinaryJumping(ll u, ll v){
    ll uh = height[u], vh = height[v];
    if(uh > vh){
        ll d = uh - vh;
        u = kth_parent(u, d);
    }else if(vh > uh){
        ll d = vh - uh;
        v = kth_parent(v, d);
    }

    if(u == v) return u;

    for(int i=20;i>=0;i--){
        if(dp[u][i] != dp[v][i]){
            u = dp[u][i];
            v = dp[v][i];
        }
    }

    return dp[u][0];
}

ll LCA_BinarySearch(ll u, ll v){
    ll uh = height[u], vh = height[v];
    if(uh > vh){
        ll d = uh - vh;
        u = kth_parent(u, d);
    }else if(vh > uh){
        ll d = vh - uh;
        v = kth_parent(v, d);
    }

    ll s = 0, e = height[u];

    ll ans = -1;
    while(s <= e){
        ll mid = (s+e)/2;

        ll u_parent = kth_parent(u, mid);
        ll v_parent = kth_parent(v, mid);
        if(u_parent == v_parent){
            ans = u_parent;
            e = mid-1;
        }else{
            s = mid+1;
        }
    }

    return ans;
}

void viki_2711() {
    cin >> n;
    vector<pair<ll, ll>> edges;
    for(int i=1;i<n;i++){
        ll u, v;
        cin >> u >> v;

        edges.push_back({u, v});
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    memset(dp, -1, sizeof(dp));
    memset(height, 0, sizeof(height));
    binary_lifting(1, -1);
    get_height(1, -1, 1);

    vector<ll> pre(n+1, 0);

    cin >> q;
    for(int i=1;i<=q;i++){
        ll u, v;
        cin >> u >> v;

        ll lca = LCA_BinaryJumping(u, v);
        ll p = dp[lca][0];

        // if(p != -1){   
        //     pre[p] -= 1;
        // }

        pre[lca] -= 2;
        pre[u]++;
        pre[v]++;
    }
    
    map<pair<ll, ll>, ll> mp;
    function<void(ll, ll)> dfs = [&] (ll u, ll p){
        for(auto v :  adj[u]){
            if(v != p){
                dfs(v, u);
                mp[{u, v}] = pre[v];
                mp[{v, u}] = pre[v];
                pre[u] += pre[v];
            }
        }
    };

    dfs(1, -1);
    // debug(pre);

    for(int i=0;i<n-1;i++){
        cout << mp[edges[i]] << " ";
    }
    cout << endl;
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