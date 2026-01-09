#include<bits/stdc++.h>
using namespace std;
#define ll long long int

ll ans = 0;

void update(int u, int v, int val, vector<pair<ll, ll>> &A, vector<ll> &pos){
    int n = A.size();
    if(pos[u] > pos[v])
        swap(u, v);
    int i = pos[u], j = pos[v];

    if(i > 0 && A[i-1].second > A[i].second)
        ans += val;
    if(j < n-1 && A[j].second > A[j+1].second)
        ans += val;

    if(i+1 == j){
        if(A[i].second > A[j].second)
            ans += val;
    }else{
        if(A[i].second > A[i+1].second)
            ans += val;
        if(A[j-1].second > A[j].second)
                ans += val;
    }
}


int main(){

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;

    while(t--){
       	ll n, m;
       	cin >> n >> m;
       	vector<pair<ll, ll>> v(n);
       	for(int i=0;i<n;i++) {
            cin >> v[i].first;
            v[i].second = i;
        }

        sort(v.begin(), v.end());
        for(int i=1;i<n;i++){
            if(v[i-1].second > v[i].second) ans++;
        }

        vector<ll> pos(n);
        for(int i=0;i<n;i++){
            pos[v[i].second] = i;
        }
       	
        while(m--){
            int a,b; cin >> a >> b;
            a--; b--;

            update(a, b, -1, v, pos);
            int i = pos[a], j = pos[b];
            swap(v[i].second, v[j].second);
            swap(pos[a], pos[b]);

            update(a, b, 1, v, pos);
            cout << ans << endl;
        }
    }
}
