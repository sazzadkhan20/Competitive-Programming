/**
 *    author:  sazzad
 *    created: 25.06.2025 21:17:07
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
const int N = 1e5 + 5;

int sequence_check(vector<int> v)
{
    for (int i = v.size() - 1; i >= 2; i--)
    {
        if (v[i] == 2 && v[i - 1] == 2 && v[i - 2] == 1)
            return i;
        else if (v[i] == 1 && v[i - 1] == 1 && v[i - 2] == 2)
            return i;
    }
    return -1;
}

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    int totalSum = 0;
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        totalSum += v[i];
        if (totalSum % 3 == 0)
        {
            flag = false;
        }
    }
    if (totalSum % 3 == 0)
    {
        cout << "No\n";
    }
    else
    {
        if (flag)
            cout << "Yes\n";
        else
        {
            int index = sequence_check(v);
            flag = true;
            if (index > -1)
            {
                totalSum = 0;
                for (int i = index; i >= 0; i--)
                {
                    totalSum += v[i];
                    if (totalSum % 3 == 0)
                    {
                        flag = false;
                    }
                }
                for (int i = index + 1; i < n; i++)
                {
                    totalSum += v[i];
                    if (totalSum % 3 == 0)
                    {
                        flag = false;
                    }
                }
                if (flag)
                    cout << "Yes\n";
                else
                    cout << "No\n";
            }
            else
                cout << "No\n";
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        solve();
    }
}