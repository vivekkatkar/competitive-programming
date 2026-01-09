
/* Editor -->> Vivek Shivaji Katkar */
#include <bits/stdc++.h>
using namespace std;

typedef long long int ll;
typedef long double ld;
#define Vivek ios_base::sync_with_stdio(false);
#define Katkar cin.tie(NULL);
#define mod 1000000007
// #define mod 998244353

/*----------------- Debugging Starts -------------------------------------------------*/
void __print(int x) {cerr << x;}
void __print(long x) {cerr << x;}
void __print(long long x) {cerr << x;}
void __print(unsigned x) {cerr << x;}
void __print(unsigned long x) {cerr << x;}
void __print(unsigned long long x) {cerr << x;}
void __print(float x) {cerr << x;}
void __print(double x) {cerr << x;}
void __print(long double x) {cerr << x;}
void __print(char x) {cerr << '\'' << x << '\'';}
void __print(const char *x) {cerr << '"' << x << '"';}
void __print(const string &x) {cerr << '"' << x << '"';}
void __print(bool x) {cerr << (x ? "true" : "false");}

template<typename T, typename V>
void __print(const pair<T, V> &x) {cerr << '{'; __print(x.first); cerr << ','; __print(x.second); cerr << '}';}
template<typename T>
void __print(const T &x) {int f = 0; cerr << '{'; for (auto &i: x) cerr << (f++ ? "," : ""), __print(i); cerr << "}";}
void _print() {cerr << "]\n";}
template <typename T, typename... V>
void _print(T t, V... v) {__print(t); if (sizeof...(v)) cerr << ", "; _print(v...);}
#ifndef true
#define debug(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define debug(x...)
#endif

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

		tree.resize(s); fill(tree.begin(), tree.end(), Node());
		build(0, n - 1, 1);
	}

	void build(int start, int end, int index)  // Never change this
	{
		if (start == end)	{
			tree[index] = Node(arr[start]);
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
            arr[query_index] ^= 1; // Toggle array value
            u.apply(tree[index], arr[query_index]); // Apply the update to the node
            return;
        }

		int mid = (start + end) / 2;
		if (mid >= query_index)
			update(start, mid, 2 * index, query_index, u);
		else
			update(mid + 1, end, 2 * index + 1, query_index, u);

		tree[index].merge(tree[2 * index], tree[2 * index + 1]);
	}

	int query(int start, int end, int index, int k) { // Never change this
        if(start == end){
            return start;
        }

		// if (start > right || end < left)
		// 	return Node();
		// if (start >= left && end <= right)
		// 	return tree[index];
		int mid = (start + end) / 2;
        int leftCnt = tree[2 * index].val;

        if(leftCnt >= k){
            return query(start, mid, 2 * index, k);
        }else {
            return query(mid+1, end, 2 * index + 1, k - leftCnt );
        }

		// l = query(start, mid, 2 * index, left, right);
		// r = query(mid + 1, end, 2 * index + 1, left, right);
		// ans.merge(l, r);
		// return ans;
	}

	void make_update(int index, ll val) {  // pass in as many parameters as required
		Update new_update = Update(val); // may change
		update(0, n - 1, 1, index, new_update);
	}

	int make_query(int k) {
		return query(0, n - 1, 1, k);
	}
};

struct Node1 {
    ll val;
    Node1() {
        val = 0;
    }
    Node1(ll p1) {
        val = (p1 == 1);
    }

    void merge(Node1 &l, Node1 &r) {
        val = l.val + r.val;
    }
};

struct Update1 {
    ll val;
    Update1(ll p1) {
        val = 1;
    }

    void apply(Node1 &a, ll arr_val) {
        a.val = (arr_val == 1); // Set the node value based on the updated array value
    }
};

void solve(){
    int n, q;
    cin >> n >> q;
    vector<ll> v(n, 0);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }

    SegTree<Node1, Update1> st(n, v);

    while(q--){
        int type, k;
        cin >> type >> k;

        if(type == 1){
            st.make_update(k, 0);
            // debug(st.arr);
        }else{
            cout << st.make_query(k+1) << endl;
        }
    }
}

int main(){
    int t;

    solve();
}