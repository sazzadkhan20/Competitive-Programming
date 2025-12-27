#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n, k, l;
        cin >> n >> k >> l;
        priority_queue<int> pq;
        for (int i = 0; i < n; i++)
        {
            int m, ll;
            cin >> m >> ll;
            if (ll == l)
                pq.push(m);
        }
        long long int longestPlalistLength = 0;
        while (!pq.empty() && k != 0)
        {
            k--;
            longestPlalistLength += pq.top();
            pq.pop();
        }
        if (longestPlalistLength == 0 || k != 0)
        {
            cout << -1 << '\n';
        }
        else
        {
            cout << longestPlalistLength << '\n';
        }
    }
}