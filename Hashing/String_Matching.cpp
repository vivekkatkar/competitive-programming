#include<bits/stdc++.h>
using namespace std;

vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 7;
    int S = s.size(), T = t.size();

    const int p2 = 37;
    const int m2 = 1e9 + 11;

    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;

    vector<long long> p_pow2(max(S, T)); 
    p_pow2[0] = 1; 
    for (int i = 1; i < (int)p_pow2.size(); i++) 
        p_pow2[i] = (p_pow2[i-1] * p2) % m2;

    vector<long long> h(T + 1, 0); 
    vector<long long> h2(T+1, 0);

    for (int i = 0; i < T; i++){
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
        h2[i+1] = (h2[i] + (t[i] - 'a' + 1) * p_pow2[i]) % m2; 
    }

    long long h_s = 0; 
    long long h_s2 = 0;
    for (int i = 0; i < S; i++) {
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m;
        h_s2 = (h_s2 + (s[i] - 'a' + 1) * p_pow2[i]) % m2;
    } 

    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        long long cur_h2 = (h2[i+S] + m2 - h2[i]) % m2;
        if ((cur_h == h_s * p_pow[i] % m) && (cur_h2 == h_s2 * p_pow2[i] % m2))
            occurrences.push_back(i);
    }

    return occurrences;
}

int main(){
    string s, p;
    cin >> s >> p;

    vector<int> occ = rabin_karp(p, s);
    // for(auto i : occ) cout << i << endl;
    cout << occ.size() << endl;
    cout << endl;
}