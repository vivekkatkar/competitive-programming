#include<bits/stdc++.h>
using namespace std;

class SparseTable{
    public:
    vector<vector<int>> dp;

    SparseTable(vector<int> &arr){
        int n = arr.size();
        int maxn = ceil(log2(n)) + 1;

        dp.resize(n);
        for(int i=0;i<n;i++){
            dp[i].resize(maxn+1, 0);
        }   

        for(int L=n-1;L>=0;L--){
            for(int w=0;w<maxn;w++){
                int R = L + (1 << w) - 1;
                if(R >= n) break;

                if(w == 0){
                     dp[L][w] = arr[L];
                }else{
                    dp[L][w] = dp[L][w-1] + dp[L + (1 << (w-1))][w-1];
                }
            }
        }
    }

    int query(int L, int R){
        int sum = 0;
        int w = R - L + 1;

        for(int i=31;i>=0;i--){
            if(w & (1 << i)){
                sum += dp[L][i];
                L += (1 << i);
            }
        }

        return sum;
    }
};

int main(){
    vector<int> v = {1, 2, 3, 4, 5};
    SparseTable st(v);

    cout << st.query(1,1) << endl;

    return 0;
}