#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        int count = 0;
        ll minOperation = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        for (int val : v)
        {
            if (val != count)
            {
                minOperation += abs(val - count);
            }
            count++;
        }
        cout << minOperation << '\n';
    }
}