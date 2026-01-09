#include<bits/stdc++.h>
using namespace std;

// Arithmetic Progression : 2 4 6 8 9 10 12 14 ......

int getSum1(int n){
    int a = 2, d = 2;
    int sum = (a*n) + (d * (((n-1)*n)/2));
    return sum;
}

int getSum2(int n){
    // avargage = (sum )/n;
    // sum = avarage * n;
    // average = (first + last)/2;
    
    int a = 2, d = 2;
    int sum = ((a + (a+(n-1)*d))/2) * n;
    return sum;
}

int main(int argc, char const *argv[]){
    int n;
    cin >> n;
    cout << "Sum till nth term is : " << getSum1(n) <<endl;
    cout << "Sum till nth term is : " << getSum2(n) <<endl;
    
    return 0;
}
