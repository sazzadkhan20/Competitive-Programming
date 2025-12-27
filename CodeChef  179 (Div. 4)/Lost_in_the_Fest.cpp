#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n;
        cin >> n;
        int heights[105];
        int bhoomiHeight = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> heights[i];
            if (i == n - 1)
                bhoomiHeight = heights[i];
        }
        int position = n;
        for (int i = 0; i < n; i++)
        {
            if (bhoomiHeight <= heights[i])
            {
                position = i + 1;
                break;
            }
        }
        cout << n - position << endl;
    }
}