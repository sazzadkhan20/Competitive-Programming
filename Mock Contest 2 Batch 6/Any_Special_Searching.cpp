#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e5 + 5;

int main()
{
    int n;
    cin >> n;
    ll arr[N];
    ll prefixSumArray[N] = {0};
    bool flag = false;
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    prefixSumArray[0] = arr[0];
    for (int i = 1; i < n; i++)
        prefixSumArray[i] = prefixSumArray[i - 1] + arr[i];
    int queries;
    cin >> queries;
    while (queries--)
    {
        ll targetSum;
        cin >> targetSum;
        for (int i = 0; i < n; i++)
        {
            if (targetSum <= prefixSumArray[i])
            {
                cout << i + 1 << "\n";
                flag = true;
                break;
            }
        }
        if (!flag)
            cout << -1 << "\n";
    }
}