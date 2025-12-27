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
        vector<int> v(n);
        int negativeCount = 0, zeroCount = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            if (v[i] < 0)
            {
                negativeCount++;
            }
            else if (v[i] == 0)
            {
                zeroCount++;
            }
        }
        if (negativeCount + zeroCount == n)
        {
            cout << 0 << '\n';
        }
        else
        {
            int i = 0, j = n - 1;
            while (i <= j)
            {
                if (v[i] > 0 && v[j] > 0)
                {
                    break;
                }
                if (v[i] < 0)
                {
                    negativeCount--;
                    i++;
                }
                else if (v[i] == 0)
                {
                    i++;
                }
                if (v[j] < 0)
                {
                    negativeCount--;
                    j--;
                }
                else if (v[j] == 0)
                {
                    j--;
                }
            }
            cout << negativeCount << '\n';
        }
    }
}