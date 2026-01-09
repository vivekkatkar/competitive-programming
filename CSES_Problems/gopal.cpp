#include <bits/stdc++.h>
using namespace std;
#define int long long

void buildRBST(vector<int>& arr, int start, int end, unordered_map<int, int>& parent, int p) {
    if (start > end) return;

    int mid = (start + end) / 2;
    int root = arr[mid];
    
    if (p != -1) parent[root] = p;

    buildRBST(arr, start, mid - 1, parent, root);
    buildRBST(arr, mid + 1, end, parent, root);
}

void findAncestors(unordered_map<int, int>& parent, int x) {
    vector<int> ancestors;
    while (parent.find(x) != parent.end()) {
        ancestors.push_back(parent[x]);
        x = parent[x];
    }

    if (ancestors.empty()) {
        cout << "ROOT" << endl;
    } else {
        for (int ancestor : ancestors) {
            cout << ancestor << " ";
        }
        cout << endl;
    }
}

void solve() {
    string s; cin >> s;
    int x; cin >> x;

    vector<int> a;
    bool check = true;
    int i = 0;
    while (i < s.size()) {
        int num;
        if (check) {
            num = s[i] - '0';
            i++;
        } else {
            num = (s[i] - '0');
            i++;
            if (i < s.size()) {
                num = num * 10 + (s[i] - '0');
                i++;
            }
        }
        a.push_back(num);
        check = !check;
    }

    sort(a.rbegin(), a.rend(), greater<int>());

    unordered_map<int, int> parent;
    buildRBST(a, 0, a.size() - 1, parent, -1);

    findAncestors(parent, x);
}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);


    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}
