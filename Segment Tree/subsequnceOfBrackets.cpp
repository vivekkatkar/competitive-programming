
// https://codeforces.com/contest/380/problem/C

#include<bits/stdc++.h>
using namespace std;
#define ll long long int

class C {
public:
    ll open;
    ll close;
    ll full;
    C() {
        open = 0;
        close = 0;
        full = 0;
    }
};

const ll sz = 4 * (1e6+1);
C segTree[sz];
string str;

void build(ll left, ll right, ll idx) {
    if (left == right) {
        segTree[idx].open = (str[left] == '(');
        segTree[idx].close = (str[left] == ')');
        segTree[idx].full = 0;
        return;
    }

    ll mid = (left + right) / 2;
    build(left, mid, idx * 2 + 1);
    build(mid + 1, right, idx * 2 + 2);

    ll lidx = idx * 2 + 1;
    ll ridx = idx * 2 + 2;

    ll match = min(segTree[lidx].open, segTree[ridx].close);
    segTree[idx].open = segTree[lidx].open + segTree[ridx].open - match;
    segTree[idx].close = segTree[lidx].close + segTree[ridx].close - match;
    segTree[idx].full = segTree[lidx].full + segTree[ridx].full + match;
}

C query(ll s, ll e, ll l, ll r, ll idx) {
    if (l > e || r < s) {
        return C(); 
    }

    if (l <= s && r >= e) {
        return segTree[idx];
    }

    ll mid = (s + e) / 2;
    C leftResult = query(s, mid, l, r, idx * 2 + 1);
    C rightResult = query(mid + 1, e, l, r, idx * 2 + 2);

    C res;
    ll match = min(leftResult.open, rightResult.close);
    res.full = leftResult.full + rightResult.full + match;
    res.open = leftResult.open + rightResult.open - match;
    res.close = leftResult.close + rightResult.close - match;

    return res;
}

void solve() {
    cin >> str;

    build(0, str.size() - 1, 0);

    ll q;
    cin >> q;
    while (q--) {
        ll s, e;
        cin >> s >> e;
        s--; e--;

        C result = query(0, str.size() - 1, s, e, 0);
        cout << result.full * 2 << endl; 
    }
}

int main() {
    ll t = 1;

    while (t--) solve();

    return 0;
}
