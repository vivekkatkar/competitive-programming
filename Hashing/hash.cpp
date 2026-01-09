#include<bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

long long getHash(string &s){
    long long h = 0;
    for(char c : s) h = (h * 31 + (c-'a'+1))%MOD;

    return h%MOD;
}

int main(){
    string s;
    cin >> s;

    long long h = getHash(s);
    cout << h << endl;
}