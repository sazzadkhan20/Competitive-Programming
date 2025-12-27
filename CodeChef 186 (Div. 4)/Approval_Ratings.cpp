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
        vector<int> v(5);
        int totalScore = 0;
        for (int i = 0; i < 5; i++)
        {
            cin >> v[i];
            totalScore += v[i];
        }
        if (totalScore >= 35)
        {
            cout << 0 << '\n';
        }
        else
        {
            sort(v.begin(), v.end());
            int minCoins = 0;
            for (int i = 0; i < 5; i++)
            {
                totalScore -= v[i];
                totalScore += 10;
                minCoins += 100;
                if (totalScore >= 35)
                {
                    break;
                }
            }
            cout << minCoins << '\n';
        }
    }
}