#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(int a[], int n){
	int i=1;
		while(i < n && a[i] > a[i-1]) i++;

		if(i >= n){
			return 1;
		}

		vector<int> v;
		int mini = a[i-1];
		for(int k=i;k<n;k++){
			v.push_back(a[k]);
		}

		bool f = 1;
		for(int i : v){
			if(i < mini){
				mini = i;
			}else{
				mini--;
				if(mini < 0) {
					f = 0; break;
				}
			}
		}

		return f;
}

int main(){

    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;

    while(t--){
		ll n; cin >> n;
		int a[n];
		for(int i=0;i<n;i++) cin >> a[i];

		bool ans1 = check(a, n);
		reverse(a, a+n);
		ans1  =  ans1 | check(a, n);
		cout << (ans1 ? "YES" : "NO") << endl;
    }
}
