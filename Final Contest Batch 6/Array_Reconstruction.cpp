#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 2e5 + 5;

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
        ll arr[N];
        ll sum = 0;
        for (int i = 0; i < n - 2; i++)
        {
            cin >> arr[i];
            sum += arr[i];
        }
        ll mainSum;
        cin >> mainSum;
        cout << (mainSum - sum) + 1 << endl;
    }
}