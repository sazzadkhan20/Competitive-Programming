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
        int n, d;
        cin >> n >> d;
        int minOperation = 0;
        bool flag = true;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            if (x > d && flag)
            {
                minOperation++;
                flag = false;
            }
            else if (x <= d && !flag)
            {
                minOperation++;
                flag = true;
            }
        }
        cout << minOperation << '\n';
    }
}