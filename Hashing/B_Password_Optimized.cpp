#include <bits/stdc++.h>
using namespace std;

// ----------------- Data types and other shortnames ------------------
#define ll long long
#define ld long double
#define pb push_back
#define umap unordered_map
#define all(a) (a).begin(), (a).end()
#define print(a) for(auto i : a) cout << i << " ";
#define py cout << "YES" << endl;
#define pn cout << "NO" <<endl;

#define debug(x) std::cerr << #x <<" "; _print(x); std::cerr << std::endl;
void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(long double t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(unsigned long long t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{ "; _print(p.ff); cerr << ", "; _print(p.ss); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << ", ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << ", ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << ", ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << ", ";} cerr << "]";}
// ----------------- Loop -----------------------------------------------
#define loop(s, e) for (ll ii = s; ii <= e; ii++)
#define rloop(s, e) for (ll ii = s; ii >= e; ii--)
#define input(arr, n) for(ll ii=0;ii<=n;ii++) cin >> arr[ii];

// ----------------- Constant -------------------------------------------
const ll MOD = 1e9 + 7;
const double PI = 3.14;

// ----------------- storing (x,y) coordinate of point ------------------
template <typename T>
struct Point
{
    T x, y;
    Point() : x(0), y(0) {}
    Point(T x, T y) : x(x), y(y) {}
};

// ------------------ Number theory ----------------------------------------
ll fastpower(ll a, ll b)
{
    ll res = 1;
    while (b > 0)
    {
        if (b & 1 == 1)
            res *= a;
        a *= a;
        b = b >> 1;
    }
    return res;
}

ll sqrt(ld a)
{
    return sqrtl(a);
}

ll gcd(ll a, ll b)
{
    return __gcd(a, b);
}

vector<ll> seive(ll N)
{
    vector<ll> primes(N + 1, 1);
    primes[0] = primes[1] = 0;
    for (int i = 2; i * i <= N; ++i)
    {
        if (primes[i] == 1)
        {
            for (int j = i * i; j <= N; j += i)
                primes[j] = 0;
        }
    }
    vector<ll> res;
    for (int i = 2; i <= N; ++i)
    {
        if (primes[i])
            res.push_back(i);
    }
    return res;
}

vector<vector<ll>> findDivisors(ll N)
{
    vector<vector<ll>> divisors(N);
    for (int i = 1; i <= N; ++i)
    {
        for (int j = i; j <= N; j += i)
        {
            divisors[j].push_back(i);
        }
    }
    return divisors;
}

vector<ll> findPrimeDivisors(ll N)
{
    vector<ll> res;
    vector<ll> primes(N + 1, 1);
    primes[0] = primes[1] = 0;
    for (int i = 2; i * i <= N; ++i)
    {
        if (primes[i] == 1)
        {
            for (int j = i * i; j <= N; j += i)
                primes[j] = 0;
        }
    }
    for (int i = 2; i <= N; ++i)
    {
        if (primes[i] && N % i == 0)
        {
            res.push_back(i);
            while (N % i == 0)
                N /= i;
        }
        if (N == 1)
            break;
    }
    if (N != 1)
        res.push_back(N);
    return res;
}

// ------------------ Bit Manupation -----------------------------------
bool check_bit(ll a, ll i)
{
    if ((a & (1 << i)) != 0)
        return true;
    return false;
}

ll set_bit(ll a, ll i)
{
    return (a | (1 << i));
}

ll unset_bit(ll a, ll i)
{
    return (a & (~(1 << i)));
}

ll toggle_bit(ll a, ll i)
{
    return (a ^ (1 << i));
}

ll least_set_bit(ll a)
{
    return (a & (-a));
}

ll get_bit(ll a, ll i)
{
    return ((a >> i) & 1);
}

ll count_setBits(ll a)
{
    ll ans = 0;
    while (a)
    {
        a = a & (a - 1);
        ans++;
    }
    return ans;
}

/*
 1. Observe Pattern In Test Cases
 2. Implement Brute Force
 3. Think Greedy
 4. Build the solution in Reverse Order
 5. Check Constraints Carefunsigned long longy & Avoid Overflow
 6. Check if Binary Search Can be used
 7. Check for Sliding Window Always in B
 8. Use time to Build Logic Rather than Code
*/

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


bool rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 

    for (int i = 1; i + S - 1 < T-1; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            return 1;
    }

    return 0;
}

bool check(string &s, ll len){
    string pat = s.substr(0, len);
    return rabin_karp(pat, s);
}

void vivek(){
    string s;
    cin >> s;
    ll n = s.length();
    
    vector<ll> pre(n, 0), suf(n, 0);
    ll p = 31;
    vector<ll> lens;

    // finding hash for each prefix
    // map<int, int> p1;

    pre[0] = s[0]-'a' + 1;
    // p1[pre[0]]++;
    for(ll i=1;i<n;i++){
        pre[i] = (pre[i-1] + (s[i]-'a'+1) * bin_pow_mod(31, i, MOD))%MOD;
        // p1[pre[i]]++;
    }

    suf[0] = pre[n-1];
    for(int i=1;i<n;i++){
        // suf[i] = ((suf[i-1] - s[i-1]-'a'+1 + MOD) * mod_inverse(p, MOD)) % MOD;
        suf[i] = ((suf[i-1] - (s[i-1]-'a'+1) + MOD) * mod_inverse(p, MOD)) % MOD;
        // abcab
        if(suf[i] == pre[n-i-1]){
            lens.pb(n-i);
        }
    }
    
    string ans = "";
    reverse(all(lens));
    
    ll i=0, j=lens.size()-1;
    ll cnt = 0;
    while(lens.size() > 0 && i <= j){
        ll mid = (i+j)/2;
        if(check(s, lens[mid])){
            // ans = s.substr(0, lens[mid]);
            cnt = lens[mid];
            i = mid+1;
        }else{
            j = mid - 1;
        }
    }

    if(cnt != 0){
        cout << s.substr(0, cnt) << endl;
    }else{
        cout << "Just a legend" <<endl;
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t = 1;
    // cin >> t;

    while (t--)
    {
        vivek();
    }

    return 0;
}