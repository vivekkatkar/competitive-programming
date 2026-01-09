//    https://codeforces.com/problemset/problem/282/A

#include<iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    int x = 0;
    while(t--)
    {
        string s;
        cin >> s;

        if(s[0] == '+')
        {
            ++x;
        }
        else if(s[0] == '-')
        {
            --x;
        }
        else if(s[2] == '+')
        {
            x++;
        }
        else
        {
            x--;
        }
    }

    cout << x <<endl;
    return 0;
}