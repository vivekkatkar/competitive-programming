/* Journey From main() To return 0
string thought;
cout << "What is going through your mind?" << endl;
cin >> thought;

string approach;
cout << "How will you do it?" << endl;
cin >> approach;

cout << "All Testcases Passed" << endl; */

// Include directives
#include <bits/stdc++.h>
using namespace std;

// Data types and other shortnames
#define ll long long
#define ld long double
#define pb push_back
#define umap unordered_map
#define all(a) (a).begin(), (a).end()
#define print(a) for(auto i : a) cout << i << " ";

// Loop
#define loop(s, e) for (ll ii = s; ii <= e; ii++)

// Constants
const ll MOD = 1e9 + 7;
const double PI = 3.14;

// Point structure
template <typename T>
struct Point {
    T x, y;
    Point() : x(0), y(0) {}
    Point(T x, T y) : x(x), y(y) {}
};

// Number theory functions
ll fastpower(ll a, ll b) {
    ll res = 1;
    while (b > 0) {
        if (b & 1 == 1)
            res *= a;
        a *= a;
        b = b >> 1;
    }
    return res;
}

ll sqrt(ld a) {
    return sqrtl(a);
}

ll gcd(ll a, ll b) {
    return __gcd(a, b);
}

// Seive of Eratosthenes
vector<ll> seive(ll N) {
    vector<ll> primes(N + 1, 1);
    primes[0] = primes[1] = 0;
    for (int i = 2; i * i <= N; ++i) {
        if (primes[i] == 1) {
            for (int j = i * i; j <= N; j += i)
                primes[j] = 0;
        }
    }
    vector<ll> res;
    for (int i = 2; i <= N; ++i) {
        if (primes[i])
            res.push_back(i);
    }
    return res;
}

// Divisors
vector<vector<ll>> findDivisors(ll N) {
    vector<vector<ll>> divisors(N);
    for (int i = 1; i <= N; ++i) {
        for (int j = i; j <= N; j += i) {
            divisors[j].push_back(i);
        }
    }
    return divisors;
}

// Prime divisors
vector<ll> findPrimeDivisors(ll N) {
    vector<ll> res;
    vector<ll> primes(N + 1, 1);
    primes[0] = primes[1] = 0;
    for (int i = 2; i * i <= N; ++i) {
        if (primes[i] == 1) {
            for (int j = i * i; j <= N; j += i)
                primes[j] = 0;
        }
    }
    for (int i = 2; i <= N; ++i) {
        if (primes[i] && N % i == 0) {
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

// Bit Manipulation functions
bool check_bit(ll a, ll i) {
    if ((a & (1 << i)) != 0)
        return true;
    return false;
}

ll set_bit(ll a, ll i) {
    return (a | (1 << i));
}

ll unset_bit(ll a, ll i) {
    return (a & (~(1 << i)));
}

ll toggle_bit(ll a, ll i) {
    return (a ^ (1 << i));
}

ll least_set_bit(ll a) {
    return (a & (-a));
}

ll get_bit(ll a, ll i) {
    return ((a >> i) & 1);
}

ll count_setBits(ll a) {
    ll ans = 0;
    while (a) {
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
 5. Check Constraints Carefully & Avoid Overflow
 6. Check if Binary Search Can be used
 7. Check for Sliding Window Always in B
 8. Use time to Build Logic Rather than Code
*/

bool allSame(vector<ll> &arr){
    loop(1, arr.size()-1){
        if(arr[ii-1]!=arr[ii])  return false;
    }
    return true;
}

void YouGotHacked() {
    ll n; cin >> n;
    vector<ll> arr(n);
    loop(0, n-1) cin >> arr[ii];

    ll oddcnt = 0, evencnt= 0;
    loop(0, n-1){
        if(arr[ii]&1) oddcnt++;
        else evencnt++;
    }

    if(evencnt > 0 && oddcnt > 0){
        cout << "YES" <<endl;
    }else{
        if(oddcnt == 0){
            cout << "NO" <<endl;
        }else{
            if(n&1){
                cout << "YES"<<endl;
            }else{
                cout << "NO" <<endl;
            }
        }
    }
}

// Main function
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        YouGotHacked();
    }

    return 0;
}