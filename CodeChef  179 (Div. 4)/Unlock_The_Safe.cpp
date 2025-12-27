#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 2e5 + 5;
ll a[N], b[N];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        ll n, k;
        cin >> n >> k;
        ll steps = 0;
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            if (abs(b[i] - a[i] > 5))
                steps += 9 - abs(b[i] - a[i]);
            else
                steps += abs(b[i] - a[i]);
        }
        if (steps > k)
            cout << "NO\n";
        else
        {
            steps = k - steps;
            if (steps % 2 == 0)
                cout << "YES\n";
            else
                cout << "NO\n";
        }
    }
}