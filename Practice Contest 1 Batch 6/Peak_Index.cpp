#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e5 + 5;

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
        ll prefixArr[N] = {0};
        ll sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
            sum += arr[i];
            prefixArr[i] = sum;
        }
        int peakIndex = 0;
        for (int i = 1; i < n - 1; i++)
            if (prefixArr[i - 1] == prefixArr[n - 1] - prefixArr[i - 1] - arr[i])
                peakIndex++;
        cout << peakIndex << endl;
    }
}