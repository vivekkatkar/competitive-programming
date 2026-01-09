#include <bits/stdc++.h>
using namespace std;

const int sz = 1e5 * 4;
class SegTree{
    vector<int> tree;
    vector<int> unprop; 
    vector<bool> isLazy;
    int n;

public:
    SegTree(int n){
        this->n = n;
        tree.resize(4*n, 0);
        isLazy.resize(4*n, false);
        unprop.resize(4*n, 0);
    }

    void buildHelper(int arr[], int s, int e, int idx){
        if(s > e) return;
        if(s == e){
            tree[idx] = arr[s];
            return;
        }

        int mid = (s + e) / 2;
        buildHelper(arr, s, mid, idx * 2 + 1);
        buildHelper(arr, mid + 1, e, idx * 2 + 2);
        tree[idx] = (tree[idx * 2 + 1] + tree[idx * 2 + 2]);
    }

    void build(int arr[]){
        buildHelper(arr, 0, n - 1, 0);
    }

    int query(int tl, int tr, int l, int r, int idx){
        if(tl > r || tr < l) return 0;
        if(l <= tl && r >= tr) return tree[idx];

        pushDown(idx, tl, tr);
        int mid = (tl + tr) / 2;
        int left = query(tl, mid, l, r, idx * 2 + 1);
        int right = query(mid + 1, tr, l, r, idx * 2 + 2);

        return left + right;
    }

    int queryHelper(int l, int r){
        return query(0, n - 1, l, r, 0);
    }

    void apply(int idx, int tl, int tr, int value){
        if(tl != tr){ 
            isLazy[idx] = true;
            unprop[idx] += value;
        }

        tree[idx] += (tr - tl + 1) * value;
    }

    void pushDown(int idx, int tl, int tr){
        if(!isLazy[idx]) return;

        int mid = (tl + tr) / 2;
        apply(2 * idx + 1, tl, mid, unprop[idx]);
        apply(2 * idx + 2, mid + 1, tr, unprop[idx]);

        isLazy[idx] = false;
        unprop[idx] = 0;
    }

    void update(int tl, int tr, int l, int r, int value, int idx){
        if(l <= tl && r >= tr){
            apply(idx, tl, tr, value);
            return;
        }

        if(tl > r || tr < l) return;

        pushDown(idx, tl, tr);
        int mid = (tl + tr) / 2;
        update(tl, mid, l, r, value, idx * 2 + 1);
        update(mid + 1, tr, l, r, value, idx * 2 + 2);
        tree[idx] = tree[idx * 2 + 1] + tree[idx * 2 + 2];
    }

    void updateHelper(int l, int r, int val){
        update(0, n - 1, l, r, val, 0);
    }
};

int main() {
    int n, q;
    cin >> n >> q;
    int arr[n]; 
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    SegTree segTree(n);
    segTree.build(arr);

    for (int i = 0; i < q; i++) {
        int type;
        cin >> type;  

        if (type == 2) {
            int l;
            cin >> l;
            l--;
            cout << segTree.queryHelper(l, l) << endl;
        } else if (type == 1) {
            int updateL, updateR, value;
            cin >> updateL >> updateR >> value;
            updateL--;
            updateR--;

            segTree.updateHelper(updateL, updateR, value);
        }
    }

    return 0;
}

