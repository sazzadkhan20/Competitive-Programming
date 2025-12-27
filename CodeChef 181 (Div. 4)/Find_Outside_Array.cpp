#include <bits/stdc++.h>
#define ll long long int

using namespace std;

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
        priority_queue<ll> pq;
        int zeroCount = 0;
        for (int i = 0; i < n; i++)
        {
            ll x;
            cin >> x;
            if (x == 0)
                zeroCount++;
            pq.push(x);
        }
        if (zeroCount == n)
        {
            cout << -1 << endl;
        }
        else if (pq.top() > 0)
        {
            cout << pq.top() << " " << pq.top() << endl;
            while (!pq.empty())
            {
                pq.pop();
            }
        }
        else
        {
            int lastValue = 0;
            while (!pq.empty())
            {
                lastValue = pq.top();
                pq.pop();
            }
            cout << lastValue << " " << lastValue << endl;
        }
    }
}