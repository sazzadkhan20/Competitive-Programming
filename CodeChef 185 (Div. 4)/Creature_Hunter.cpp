#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        ll n, health;
        cin >> n >> health;
        ll oneSecondMaxValue = INT32_MIN, twoSecondMaxValue = INT32_MIN;
        ll totalTime = 0;
        for (int i = 0; i < n; i++)
        {
            ll a, b;
            cin >> a >> b;
            if (a == 1)
            {
                oneSecondMaxValue = max(oneSecondMaxValue, b);
            }
            else if (a == 2)
            {
                twoSecondMaxValue = max(twoSecondMaxValue, b);
            }
        }

        if (oneSecondMaxValue != INT32_MIN && 2 * oneSecondMaxValue >= twoSecondMaxValue)
        {
            ll val = health / oneSecondMaxValue;
            ll div = health % oneSecondMaxValue;
            totalTime += val;
            if (div != 0)
            {
                totalTime++;
            }
        }
        else
        {
            ll val = health / twoSecondMaxValue;
            ll div = health % twoSecondMaxValue;
            totalTime += 2 * val;
            if (div != 0)
            {
                if (div > oneSecondMaxValue)
                {
                    totalTime += 2;
                }
                else
                {
                    totalTime++;
                }
            }
        }
        cout << totalTime << '\n';
    }
}