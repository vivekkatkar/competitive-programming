#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        string s;
        cin >> s;
        unordered_map<char, int> mp;

        for(char ch : s) mp[ch]++;
        ll odd = 0;
        for(auto i : mp) if(i.second %2 != 0) odd++;

        if(odd >= 2) {
            cout << "NO SOLUTION" <<endl;
            continue;
        }

        char ch = '-';
        int cnt;
        for(auto i : mp){
            if(i.second %2 != 0){
                ch = i.first;
                mp[ch]--;
                break;
            }
        }

        if(ch != '-'){
            s[(s.size()) / 2] = ch;
        }

        int i=0, j=s.size()-1;
        for(auto it : mp){
            // cout << it.first << " " << it.second << endl;
            int c = it.second;
            while(c > 0){
                s[i] = it.first;
                s[j] = it.first;
                c-=2;
                i++;
                j--;
            }
        }

        cout << s << endl;
    }
}