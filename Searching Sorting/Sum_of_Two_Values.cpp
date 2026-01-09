#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, x;
    cin >> n >> x;

    vector<pair<int, int>> v;
    for (int i = 0; i < n; ++i) {
      int a;
      cin >> a;
      v.push_back({a, i+1});
    }
    sort(v.begin(),v.end());

    int i=0, j=n-1;
    while(i < j){
        if(v[i].first+v[j].first == x){
            cout << v[i].second << " "<<v[j].second<< endl; 
            return 0;
        }else if(v[i].first+v[j].first < x){
            i++;
        }else{
            j--;
        }
    }

    cout << "IMPOSSIBLE" << endl;
    return 0;
}
