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
        int n, k;
        cin >> n >> k;
        vector<int> v;
        int lastZero = 0;
        bool flag = false;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            v.push_back(x);
            if (x == 1 || flag)
            {
                flag = true;
                k--;
            }
        }
        for (int i = v.size() - 1; i >= 0; i--)
        {
            if (v[i] == 1)
            {
                break;
            }
            lastZero++;
        }
        // cout << lastZero << endl;
        k += lastZero;
        if (k >= 0)
        {
            cout << "YES\n";
        }
        else
        {
            cout << "NO\n";
        }
    }
}