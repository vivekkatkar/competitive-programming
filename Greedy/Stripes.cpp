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
    
    int t;
    cin >> t;

    while(t--){
		bool r = 0;
		for(int j=0;j<8;j++){
			ll cnt = 0;
			for(int i=0;i<8;i++){
					char ch; cin >> ch;
					if(ch == 'R') cnt++;
			}

				if(cnt == 8) r = 1;
		    }
		
		cout << (r ? "R" : "B") << endl;
	}
}
