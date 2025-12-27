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
        string a, b;
        cin >> n >> a >> b;
        int aMove = 0, bMove = 0;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == 'R')
            {
                if (b[i] == 'P')
                {
                    bMove++;
                }
                else if (b[i] == 'S')
                {
                    aMove++;
                }
            }
            else if (a[i] == 'P')
            {
                if (b[i] == 'R')
                {
                    aMove++;
                }
                else if (b[i] == 'S')
                {
                    bMove++;
                }
            }
            else if (a[i] == 'S')
            {
                if (b[i] == 'P')
                {
                    aMove++;
                }
                else if (b[i] == 'R')
                {
                    bMove++;
                }
            }
        }
        if (aMove > bMove)
        {
            cout << 0 << '\n';
        }
        else if (aMove == bMove)
        {
            cout << 1 << endl;
        }
        else
        {
            cout << (bMove - aMove) / 2 + 1 << endl;
        }
    }
}