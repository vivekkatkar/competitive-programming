
#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll n, k;
    cin >> n >> k;

    vector<int> v(n+1, 0);
    while(k--){
    	ll start, end, add;
    	cin >> start >> end >> add;

    	v[start] +=  add;
    	v[end+1] -= add;
    }

    for(int i=1;i<n;i++){
    	v[i] += v[i-1];
    }

    v.pop_back();
    for(auto i : v)cout << i << " ";
    cout << endl;
}
