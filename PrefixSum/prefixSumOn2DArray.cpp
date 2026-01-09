#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, q;
    cin >> n;

    vector<vector<int>> arr(n+1, vector<int> (n+1, 0));
    vector<vector<int>> pre(n+1, vector<int> (n+1, 0));
    for(int i=1;i<=n;i++)
        for(int j=1;j<=n;j++)
            cin >> arr[i][j];

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            pre[i][j] =  arr[i][j] + pre[i-1][j] + pre[i][j-1] - pre[i-1][j-1];
        }
    }

    cin >> q;
    while(q--){
        int a,b,c,d;
        cin >> a >> b >> c >> d;

        // brute force
        // int sum = 0;
        // a = min(a, c);
        // c = max(a, c);
        // b = min(b,d);
        // d = max(b,d);
        // for(int i=a;i<=c;i++){
        //     for(int j=b;j<=d;j++){
        //         sum += arr[i][j];
        //     }
        // }

        int sum = pre[c][d] - pre[a-1][d] - pre[c][b-1] + pre[a-1][b-1];
        cout << sum <<endl;
    }
    
    return 0;
}