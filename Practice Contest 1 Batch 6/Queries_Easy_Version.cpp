#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int queries;
    cin >> queries;
    priority_queue<int, vector<int>, greater<int>> evenPQ;
    priority_queue<int, vector<int>, greater<int>> oddPQ;
    while (queries--)
    {
        int val;
        cin >> val;
        if (val == 1)
        {
            int x;
            cin >> x;
            if (x % 2 == 0)
                evenPQ.push(x);
            else
                oddPQ.push(x);
        }
        else if (val == 2)
        {
            if (evenPQ.empty())
                cout << "empty\n";
            else
            {
                cout << evenPQ.top() << endl;
                evenPQ.pop();
            }
        }
        else
        {
            if (oddPQ.empty())
                cout << "empty\n";
            else
            {
                cout << oddPQ.top() << endl;
                oddPQ.pop();
            }
        }
    }
}