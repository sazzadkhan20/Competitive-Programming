#include <bits/stdc++.h>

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
        int minOperation = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < n; i++)
        {
            int minOp = i;
            for (int j = n - 1; j >= i; j--)
            {
                if ((v[i] + v[j]) % 2 == 0)
                {
                    minOperati\on = min(minOp, minOperation);
                    break;
                }
                minOp++;
            }
        }
        cout << minOperation << '\n';
    }
}