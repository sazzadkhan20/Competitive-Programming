#include <bits/stdc++.h>

using namespace std;
const int N = 105;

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
        int sticks[N];
        for (int i = 0; i < n; i++)
        {
            cin >> sticks[i];
        }
        int maxBreaks = 0;
        for (int i = 0; i < n; i++)
        {
            if (sticks[i] != 1)
            {
                maxBreaks += sticks[i] - 1;
            }
        }
        cout << maxBreaks << endl;
    }
}