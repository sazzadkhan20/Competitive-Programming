#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<string> v(n);
    map<string, bool> mp;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    for (int i = n - 1; i >= 0; i--)
    {
        if (mp.find(v[i]) == mp.end())
        {
            mp[v[i]] = true;
            cout << v[i][v[i].length() - 2] << v[i][v[i].length() - 1];
        }
    }
}