#include <bits/stdc++.h>


using namespace std;

int main() {
    string s;
    cin >> s;

    int k = -1;
    vector<int> l = {-1};
    
    for (char c : s) {
        while (k != -1 && s[k] != c) {
            k = l[k];
        }
        k++;
        l.push_back(k);
    }

    int q = l.back();
    if (count(l.begin(), l.end(), q) < 2) {
        q = l[q];
    }

    if (q > 0) {
        cout << s.substr(0, q) << endl;
    } else {
        cout << "Just a legend" << endl;
    }

    return 0;
}
