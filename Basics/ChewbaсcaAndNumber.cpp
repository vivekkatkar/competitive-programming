// https://codeforces.com/contest/514/problem/A

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string str;
    cin >> str;

    for(int i=0;i<str.length();i++)
    {
        int dig = str[i] - '0';
        int newDig = 9-dig;

        if(i == 0 && (str[i]=='0' || str[i] == '9'))
        {
            str[i] = '9';
        }
        else if(newDig < dig)
        {
            str[i] = newDig+'0';
        }
    }

    cout << str <<endl;
    return 0;
}