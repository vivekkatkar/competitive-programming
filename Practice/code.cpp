#include <bits/stdc++.h>
using namespace std;

static const int ALPHA = 26;
// Maximum total length of all inserted words ≤ 1e6
static const int MAXN = 1000005; 

struct Node {
    int child[ALPHA];
    int fail;
    bool term;
} pool[MAXN];

int nodeCnt = 1;  // pool[0] is root

// Insert s into the trie; for each new node compute its fail‐link
void insertWord(const string &s) {
    int u = 0;
    for (char ch : s) {
        int c = ch - 'a';
        if (pool[u].child[c] == -1) {
            int v = nodeCnt++;
            pool[u].child[c] = v;
            // init new node
            memset(pool[v].child, -1, sizeof pool[v].child);
            pool[v].fail = 0;
            pool[v].term = false;
            // compute fail[v]
            int f = pool[u].fail;
            while (f && pool[f].child[c] == -1)
                f = pool[f].fail;
            if (pool[f].child[c] != -1)
                pool[v].fail = pool[f].child[c];
            // propagate terminal
            pool[v].term |= pool[ pool[v].fail ].term;
        }
        u = pool[u].child[c];
    }
    pool[u].term = true;
}

// Query s in amortized O(|s|)
bool queryText(const string &s) {
    int u = 0;
    for (char ch : s) {
        int c = ch - 'a';
        while (u && pool[u].child[c] == -1)
            u = pool[u].fail;
        if (pool[u].child[c] != -1)
            u = pool[u].child[c];
        if (pool[u].term)
            return true;
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // initialize root
    memset(pool[0].child, -1, sizeof pool[0].child);
    pool[0].fail = 0;
    pool[0].term = false;

    int Q; 
    cin >> Q;
    while (Q--) {
        int t; string s;
        cin >> t >> s;
        if (t == 0) {
            insertWord(s);
        } else {
            cout << (queryText(s) ? "YES\n" : "NO\n");
        }
    }
    return 0;
}
