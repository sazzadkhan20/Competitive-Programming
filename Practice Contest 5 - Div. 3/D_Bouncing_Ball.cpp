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
        int numberOfWays = 0, i = 1, j = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        while (i < n)
        {
            if (v[i] != 0)
            {
                if (i - j > 1)
                {
                    if (v[i] == v[j])
                    {
                        numberOfWays += 2;
                    }
                    else
                    {
                        numberOfWays += i - j - 1;
                    }
                }
                j = i;
            }
            i++;
        }
        cout << numberOfWays << '\n';
    }
}