/**
 *    author:  sazzad
 *    created: 15.09.2025 21:00:08
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define pa3 pair<ll, int>
#define nl cout << '\n'
const int MOD = 1e9 + 7;
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n + 1);
    priority_queue<int> pq;
    int minLen = INT_MAX, store = 0;
    bool flag = false, f = false;
    for (int i = 1; i <= n; i++)
    {
        cin >> v[i];
        if (v[i] == 0)
            store = i;
        else
            pq.push(v[i]);
    }
    if (pq.size() == n - 1)
    {
        int val = n;
        while (!pq.empty())
        {
            if (pq.top() != val)
            {
                if (val == store)
                    flag = true;
                f = true;
                break;
            }
            pq.pop();
            val--;
        }
        if (!f && val == store)
            flag = true;
    }
    int i = 1;
    while (i <= n)
    {
        if (v[i] != i)
        {
            int count = 0;
            while (i <= n)
            {
                if (!flag && v[i] == 0)
                    count++;
                else if (v[i] != 0 && v[i] != i)
                    count++;
                else
                    break;
                i++;
            }
            if (count != 0)
                minLen = min(minLen, count);
        }
        i++;
    }
    if (minLen == INT_MAX)
        cout << 0;
    else
        cout << minLen;
    nl;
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