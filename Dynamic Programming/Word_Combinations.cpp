#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll dp[5001];
const int mod = 1e9 + 7;

struct Node {
    Node* links[26];
    bool flag = false;

    bool containsKey(char ch) {
        return links[ch - 'a'] != NULL;
    }

    void put(char ch, Node* node) {
        links[ch - 'a'] = node;
    }

    Node* get(char ch) {
        return links[ch - 'a'];
    }

    void setEnd() {
        flag = true;
    }

    bool isEnd() {
        return flag;
    }
};

class Trie {
public:
    Node* root;

    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* node = root;
        for (int i = 0; i < word.length(); i++) {
            if (!node->containsKey(word[i])) {
                node->put(word[i], new Node());
            }
            node = node->get(word[i]);
        }
        
        node->setEnd();
    }

    void search(string& word, int idx) {
        Node* node = root;
        for (int i = idx; i < word.length(); i++) {
            if (!node->containsKey(word[i])) {
                return;
            }
           
            node = node->get(word[i]);             
            if(node->isEnd()){
                dp[idx] = (dp[idx] + dp[i+1]) % mod;
            }
        }
    }
};

int main(){
    string s;
    cin >> s;
    
    ll n = s.size();
    memset(dp, 0, sizeof(dp));

    ll k;
    cin >> k;
    vector<string> v(k);
    Trie trie;

    for(int i=0;i<k;i++){
        cin >> v[i];
        trie.insert(v[i]);
    }

    dp[n] = 1;
    for(int i=n-1;i>=0;i--){
        trie.search(s, i);
    }

    cout << dp[0] << endl;
}
