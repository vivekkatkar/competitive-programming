// https://cses.fi/problemset/task/1649


#include<bits/stdc++.h>
using namespace std;
#define int long long


vector<int> arr;

class SegTree{
    public: 
    vector<int> tree;
    int sz;

    SegTree(int n){
        tree.resize(n*4, 0);
        sz = n;
    }

    void build(int l, int r, int ti){ // ti means tree index
        if(l == r){
            tree[ti] = arr[l]; 
            return;
        }

        int mid = (l+r)/2;
        build(l, mid, ti*2+1);
        build(mid+1, r, ti*2+2);

        tree[ti] = min(tree[ti*2+1], tree[ti*2+2]);
    }

    void update(int s, int e, int idx, int val, int ti){
        if(s==e){
            tree[ti] = val;
            return;
        }

        int mid = (s+e)/2;
        if(idx <= mid){
            update(s, mid, idx, val, ti*2+1);
        }else{
            update(mid+1, e, idx, val, ti*2+2);
        }

        tree[ti] = min(tree[ti*2+1], tree[ti*2+2]);
    }

    int query(int s, int e, int l, int r, int idx) {  // idx denotes tree index
        if(r < s || l > e)return 1e18;
        if(l <= s && r >= e){
            return tree[idx];
        }

        int mid = (s+e)/2;

        int left = query(s, mid, l, r, idx*2+1);
        int right = query(mid+1, e, l, r, idx*2+2);
        return min(left , right);
    }
};

int32_t main(){
    int n, q;
    cin >> n >> q;

    arr = vector<int> (n, 0);
    for(auto &i : arr) cin >> i;

    SegTree st(n);
    st.build(0, n-1, 0);

    while(q--){
        int type;
        cin >> type;
        int l, r; cin >> l >> r;

        if(type == 2){
            l--; r--;

            cout << st.query(0, n-1, l, r, 0) << endl;
        }else{
            l--;
            st.update(0, n-1, l, r, 0);
        }
    }
}