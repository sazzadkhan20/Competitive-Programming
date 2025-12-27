#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>

using namespace std;

int main()
{
    int queries;
    cin >> queries;
    int input;
    priority_queue<int, vector<int>, greater<int>> minEven, minOdd;
    while (queries--)
    {
        cin >> input;
        if (input == 1)
        {
            int x;
            cin >> x;
            if (x % 2 == 0)
                minEven.push(x);
            else
                minOdd.push(x);
        }
        else if (input == 2)
        {
            if (minEven.empty())
                cout << "empty\n";
            else
            {
                cout << minEven.top() << endl;
                minEven.pop();
            }
        }
        else
        {
            if (minOdd.empty())
                cout << "empty\n";
            else
            {
                cout << minOdd.top() << endl;
                minOdd.pop();
            }
        }
    }
    return 0;
}
