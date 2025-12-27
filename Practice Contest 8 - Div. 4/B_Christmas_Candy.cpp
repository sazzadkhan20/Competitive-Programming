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
        int numberOfPeople = 0;
        vector<int> v(n);
        map<int, bool> mp;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            mp[v[i]] = true;
        }
        int i = 0;
        while (!mp.empty())
        {
            if (mp.find(v[i]) != mp.end())
            {
                int val = v[i] - 1;
                mp.erase(v[i]);
                while (val != 0)
                {
                    if (mp.find(val) == mp.end())
                    {
                        break;
                    }
                    numberOfPeople++;
                    mp.erase(val);
                    val--;
                }
            }
            i++;
        }
        cout << numberOfPeople << '\n';
    }
}