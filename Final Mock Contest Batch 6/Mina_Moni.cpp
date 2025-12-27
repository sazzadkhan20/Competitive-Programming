#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e5 + 5;

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n;
        cin >> n;
        ll arr[N];
        bool flag = true;
        ll sum1 = 0, sum2 = 0;
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        sort(arr, arr + n, greater<int>());
        sum1 = arr[0];
        if (n > 1)
            sum2 = arr[1];
        for (int i = 2; i < n; i += 2)
        {
            // if (abs(sum2 + arr[i] - sum1) < abs(sum1 + arr[i] - sum2))
            //     sum2 += arr[i];
            // else
            //     sum1 += arr[i];
            // if (flag)
            // {
            //     sum2 += arr[i];
            //     flag = !flag;
            // }
            // else
            // {
            //     sum1 += arr[i];
            //     flag = !flag;
            // }
            if (i + 1 < n)
            {
                if ((sum2 + arr[i]) - (sum1 + arr[i + 1]) < (sum1 + arr[i]) - (sum2 + arr[i + 1]))
                {
                    sum1 += arr[i + 1];
                    sum2 += arr[i];
                }
                else
                {
                    sum1 += arr[i];
                    sum2 += arr[i + 1];
                }
            }
            else
            {
                if (sum2 + arr[i] - sum1 < sum1 + arr[i] - sum2)
                    sum2 += arr[i];
                else
                    sum1 += arr[i];
            }
        }
        cout << sum1 - sum2 << endl;
    }
}