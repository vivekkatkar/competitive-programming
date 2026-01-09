#include<bits/stdc++.h>
using namespace std;
#define ll long long int

template<typename Node, typename Update>
struct SegTree {
	vector<Node> tree;
	vector<ll> arr; // type may change
	int n;
	int s;
	SegTree(int a_len, vector<ll> &a) { // change if type updated
		arr = a;
		n = a_len;
		s = 1;
		while(s < 2 * n){
			s = s << 1;
		}
		tree.resize(s); fill(all(tree), Node());
		build(0, n - 1, 1);
	}
	void build(int start, int end, int index)  // Never change this
	{
		if (start == end)	{
			tree[index] = Node(arr[start], start);
			return;
		}
		int mid = (start + end) / 2;
		build(start, mid, 2 * index);
		build(mid + 1, end, 2 * index + 1);
		tree[index].merge(tree[2 * index], tree[2 * index + 1]);
	}
	void update(int start, int end, int index, int query_index, Update &u)  // Never Change this
	{
		if (start == end) {
			u.apply(tree[index], start);
			return;
		}
		int mid = (start + end) / 2;
		if (mid >= query_index)
			update(start, mid, 2 * index, query_index, u);
		else
			update(mid + 1, end, 2 * index + 1, query_index, u);
		tree[index].merge(tree[2 * index], tree[2 * index + 1]);
	}
	Node query(int start, int end, int index, int left, int x) { // Never change this
		if (end < left)
			return Node();
		
        if(start == end){
            if(tree[index].val > x && start >= left) return tree[index];
            return Node();
        }

		int mid = (start + end) / 2;
		Node l, r, ans;
		l = query(start, mid, 2 * index, left, x);
		r = query(mid + 1, end, 2 * index + 1, left, x);
		ans.merge(l, r);
		return ans;
	}
	void make_update(int index, ll val) {  // pass in as many parameters as required
		Update new_update = Update(val); // may change
		update(0, n - 1, 1, index, new_update);
	}

	Node make_query(int left, int x) {
		return query(0, n - 1, 1, left, x).idx;
	}
};

struct Node1 {
	ll val; // may change
    ll idx;

	Node1() { // Identity element
        idx = -1;
		val = INT_MIN;	// may change
	}

	Node1(ll p1, ll id) {  // Actual Node
        idx = id;
		val = p1; // may change
	}

	void merge(Node1 &l, Node1 &r) { // Merge two child nodes
		// val = max(l.val  r.val);  // may change
        if(l.val > r.val){
            idx = l.idx;
            val = l.val
        }else{
            idx = r.idx;
            val = r.val;
        }
	}
};

struct Update1 {
	ll val; // may change
	Update1(ll p1) { // Actual Update
		val = p1; // may change
	}
	void apply(Node1 &a) { // apply update to given node
		a.val = val; // may change
	}
};

void solve(){
    ll n, q;
    cin >> n >>  q;

    vector<ll> v(n);
    for(auto &i : v) cin >> i;

    SegTree<Node1, Update1> st(v);
    cout << st.make_query(0, 1) << endl;
}

int main(){
    solve();
}