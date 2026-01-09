#include<bits/stdc++.h>
using namespace std;
#define ll long long int

 void solve(queue<int> &que, int k){

        if(que.size() == 1){
            cout << que.front();
            cout << endl;
            return;
        }

        int num = (k)%que.size();
        while(num--){
            que.push(que.front());
            que.pop();
        }

        cout << que.front() << " ";
        que.pop();
        if(que.size() > 0){
        	solve(que, k);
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
		ll n, k;
		cin >> n >> k;

		queue<int> v;
		for(int i=1;i<=n;i++){
			v.push(i);
		}

		solve(v, k);
    }
}
