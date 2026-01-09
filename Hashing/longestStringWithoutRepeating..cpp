#include<bits/stdc++.h>
using namespace std;

int lengthOfLongestSubstring(string s){
    if(s == "") return 0;
    int i=0, maxi = 0;
    unordered_map<char, int> mp;

    for(int j=0;j<s.length();j++){
        while(mp[s[j]] > 0 && i < j){
            mp[s[i]]--;
            i++;
        }

        maxi = max(maxi, j-i+1);
        mp[s[j]]++;
    }

    return maxi;
}

int main(){
    string s;
    cin >> s;

    int ans = lengthOfLongestSubstring(s);
    cout << ans << endl;
}