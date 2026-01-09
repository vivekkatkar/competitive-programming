#include<bits/stdc++.h>
using namespace std;
const int sz = 1e6;
int segTree[sz];  // size will always be (4*n) where n is size of the array
int arr[sz];

void precompute(int s, int e, int idx, bool f){
    if(s>e) return;
    if(s == e){
        segTree[idx] = arr[s];
        return;
    }

    int mid = (s+e)/2;
    precompute(s, mid, idx*2+1, !f);
    precompute(mid+1, e, idx*2+2, !f);
    if(f){
        segTree[idx] = (segTree[idx*2+1] | segTree[idx*2+2]);
    }else{
        segTree[idx] = (segTree[idx*2+1] ^ segTree[idx*2+2]);
    }
}

void update(int l, int r, int idx, int num, int treeIdx, bool f){
    if(l == r && l == idx){
        segTree[treeIdx] = num;
        return;
    }

    int mid = (l+r)/2;

    if(idx <= mid){
        update(l, mid, idx, num, treeIdx*2+1, !f);
    }else{
        update(mid+1, r, idx, num, treeIdx*2+2, !f);
    }

    if(f){
        segTree[treeIdx] = (segTree[treeIdx*2+1] | segTree[treeIdx*2+2]);
    }else{
        segTree[treeIdx] = (segTree[treeIdx*2+1] ^ segTree[treeIdx*2+2]);
    }
}

int main(){
    int n; cin >> n;
    int q; cin >> q;
    bool f = (n&1);
    n = pow(2, n);

    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    precompute(0, n-1, 0, f);

    while(q--){
        int idx, num;
        cin >> idx >> num;
        idx--;
        update(0, n-1, idx, num, 0, f);

        cout << segTree[0] << endl;
    }
}