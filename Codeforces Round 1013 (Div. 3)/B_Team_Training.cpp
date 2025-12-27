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
        int n, x;
        cin >> n >> x;
        priority_queue<int> pq;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            pq.push(x);
        }
        int numOfStrongTeams = 0;
        while (!pq.empty() && pq.top() >= x)
        {
            numOfStrongTeams++;
            pq.pop();
        }
        int minValue = INT_MAX;
        int items = 0;
        while (!pq.empty())
        {
            items++;
            if (minValue > pq.top())
                minValue = pq.top();
            if (minValue * items >= x)
            {
                numOfStrongTeams++;
                minValue = INT_MAX;
                items = 0;
            }
            pq.pop();
        }
        cout << numOfStrongTeams << endl;
    }
}