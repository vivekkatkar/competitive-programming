#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t = 1;
    // cin >> t;

    while(t--){
        ll n;
        cin >> n;

        n++;
        while(1){
            ll m = n;
            int a,b,c,d;
            a = n/1000; n %= 1000;
            b = n/100; n %= 100;
            c = n/10; n %= 10;
            d = n;

            if(a!=b && a!=c && a != d && b!=c && b != d && c != d){
                cout << m << endl;
                return 0;
            }

            n = m + 1;
        }
    }
}