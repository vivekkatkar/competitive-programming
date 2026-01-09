#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while(t--){
        long long x, y, z;
        cin >> x >> y >> z;

        bool flag = true;
        if(x == y || y == z || x == z){
            if(x == y) z > x ? flag = false : flag = true;
            if(y == z) x > y ? flag = false : flag = true;
            if(x == z) y > x ? flag = false : flag = true;
        }
        if(flag){
            cout << "YES" <<endl;
            cout << min(x,min(y,z)) << " " << min(x,min(y,z)) << " " << max(x,max(y,z))<<endl;
        }else{
            cout << "NO" <<endl;
        }
    }
}