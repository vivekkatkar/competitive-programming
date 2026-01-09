// Question : answer Q quesries
/*

    1. find minimum of range [a, b] with its frequency 
    2. Update the element given at index k to value , set arr[k] = val

*/

#include<bits/stdc++.h>
using namespace std;

class Node{
    int val;
    int cnt;

    Node(){
        val = 0;
        cnt = 0;
    }
};

const int sz = 1000000;
int arr[sz];
Node tree[4*sz];

class SegTree{
    int n;

    void buildHelper(int l, int r, int idx){
        if(l > r) return;
        if(l == r){
            tree[idx].val = arr[l];
            tree[idx].cnt = 1;
            return;
        }

        int left = idx*2+1, right = idx*2+2;

        int mid = (l+r)/2;
        buildHelper(l, mid, left);
        buildHelper(mid+1, r, right);

        if(tree[left].val == tree[right].val){
            tree[idx].val = tree[left].val;
            tree[idx].cnt = tree[left].cnt + tree[right].cnt;
        }else if(tree[left].val > tree[right].val){
            tree[idx].val = tree[right].val;
            tree[idx].cnt = tree[right].cnt;
        }else{
            tree[idx].val = tree[left].val;
            tree[idx].cnt = tree[left].cnt;
        }
    }

    void build(int n){
        this->n = n;
        buildHelper(0, n-1, 0);
    }

    pair<ll, ll> queryHelper(int l, int r, int idx){
        
    }

    void query(int l, int r){
        return queryHelper(0, n-1, l, r, 0);
    }
};

int main(){
    int n; cin >> n;

    for(int i=0;i<n;i++) cin >> arr[i];
    
    SegTree st;
    int q; cin >> q;
    while(q--){
        int type;
        cin >> type;

        if(type == 1){
            int l, r; cin >> l >> r;
            l--; r--; // assuming one based indexing 

            pair<int, int> ans = st.query(l, r);
            cout << ans.first << " " << ans.second << endl;
        }else{
            int k, val;
            cin >> k >> val;

            st.update(k, val);
        }
    }

    return 0;
}