#include<bits/stdc++.h>
using namespace std;
#define ll long long int

vector<int> parent;

int main(){
    int n, q;
    cin >> n >> q;
    parent.resize(n+1);
    
    parent[1] = -1;
    for(int i=2;i<=n;i++){
        int p; cin >> p;

        parent[i] = p;
    }

    
}