// https://leetcode.com/problems/jump-game/description/

#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool canJump(vector<int> &arr){
    int n = arr.size();
    int max_jump = arr[0];
    for(int i=1;i<arr.size();i++){
        if(max_jump >= i){
            max_jump = max(max_jump, i+arr[i]);
        }else{
            return 0;
        }
    }

    if(max_jump >= n-1) return 1;

    return 0;
}

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        int n;
        cin >> n;


        vector<int> arr(n);
        for(auto &i: arr) cin >> i;

        bool can = canJump(arr);
        cout << (can) ? "true" : "false" <<endl;
    }
}