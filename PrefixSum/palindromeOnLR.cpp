#include <bits/stdc++.h>
using namespace std;

// ----------------- Data types and other shortnames ------------------
#define ll long long
#define ld long double
#define pb push_back
#define umap unordered_map
#define all(a) (a).begin(), (a).end()
#define print(a) for(auto i : a) cout << i << " ";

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

// question : Given string s and q queries check whether by using charcter from L and R can we make palindrome string?
void vivek(){
    string s;
    cin >> s;

    // Precomputations
    vector<vector<ll>> pre(26, vector<ll>(s.size(), 0));
    for (int i = 0; i < s.size(); i++) {
        pre[s[i] - 'a'][i] = 1;
    }

    loop(0, 25){
        for(int i=1;i<s.size();i++){
            pre[ii][i] += pre[ii][i-1];
        }
    }

    int q;
    cin >> q;
    while(q--){
        ll L, R;
        cin >> L >> R;

        // bruteforce
        // umap<char, int> mp;
        // loop(L, R){
        //     mp[s[ii]]++;
        // }
        // int cnt = 0;
        // for(auto it : mp){
        //     if(it.second&1){
        //         cnt++;
        //     }
        // }
        // if(cnt <= 1){
        //     cout << "YES" <<endl;
        // }else{
        //     cout << "NO" <<endl;
        // }

        int cnt = 0;
        loop(0, 25){
            ll fre = pre[ii][R-1] - pre[ii][L-1];
            if(fre&1) cnt++;
        }

        if(cnt <= 1){
            cout << "YES" <<endl;
        }else{
            cout << "NO" << endl;
        }
    }
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--)
    {
        vivek();
    }

    return 0;
}