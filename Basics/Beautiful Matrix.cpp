#include<iostream>
using namespace std;

int main()
{
    int arr[5][5];
    int colIndex=2, rowIndex=2;

    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            cin >> arr[i][j];
            if(arr[i][j] == 1)
            {
                colIndex = j;
                rowIndex = i;
            }
        }
    }

    int ans = abs(colIndex-2) + abs(rowIndex-2);

    cout << ans <<endl;
    return 0;
}