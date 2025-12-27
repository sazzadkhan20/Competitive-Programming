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
        int n;
        cin >> n;
        set<int> s;
        int newArrayNum = 1;
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            s.insert(x);
        }
        int val = *s.begin();
        auto it = ++s.begin();
        while (it != s.end())
        {
            if (*it - 1 != val)
            {
                newArrayNum++;
                val = *it;
            }
            it++;
        }
        cout << newArrayNum << '\n';
    }
}