#include<bits/stdc++.h>
using namespace std;
const int sz = 1e5;
int segTree[sz];  // size will always be (4*n) where n is size of the array
int arr[sz];

void precompute(int s, int e, int idx){
    if(s>e) return;
    if(s == e){
        segTree[idx] = arr[s];
        return;
    }

    int mid = (s+e)/2;
    precompute(s, mid, idx*2+1);
    precompute(mid+1, e, idx*2+2);
    segTree[idx] = min(segTree[idx*2+1], segTree[idx*2+2]);
}

int query(int low, int high, int l, int r, int idx){
    // if our subarray is now belongs for this range
    if(r < low || l > high){
        return 1e9;
    }

    // if our subarray is completly 
    if(low >= l && high <= r){
        return segTree[idx];
    }

    // if partial overlap
    int mid = (low+high)/2;
    int left = query(low, mid, l, r, idx*2+1);
    int right = query(mid+1, high, l, r, idx*2+2);  

    return min(left, right);
}

void update(int l, int r, int idx, int num, int treeIdx){
    if(l == r && l == idx){
        segTree[treeIdx] = num;
        return;
    }

    int mid = (l+r)/2;

    if(idx <= mid){
        update(l, mid, idx, num, treeIdx*2+1);
    }else{
        update(mid+1, r, idx, num, treeIdx*2+2);
    }

    segTree[treeIdx] = min(segTree[treeIdx*2+1], segTree[treeIdx*2+2]);
}

int main(){
    int n; cin >> n;

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    precompute(0, n-1, 0);

    int q; cin >> q;
    while(q--){
        int type;
        cin >> type;

        if(type == 1){
            int l, r;
            cin >> l >> r;
            int ans = query(0, n-1, l, r, 0);
            cout << ans << endl;
        }else{
            int idx, num;
            cin >> idx >> num;
            update(0, n-1, idx, num, 0);
        }
    }
    
}