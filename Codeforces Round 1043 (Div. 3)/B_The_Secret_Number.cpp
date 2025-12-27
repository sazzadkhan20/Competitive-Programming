/**
 *    author:  sazzad
 *    created: 21.08.2025 20:49:14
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

bool valid(string &s, char c)
{
    for (int i = 0; i < s.length(); i++)
        if (s[i] != c)
            return false;
    return true;
}

void fun(vector<ll> &v, char c, int len, int val)
{
    string s = "";
    bool flip = true;
    for (int i = 1; i <= len - val; i++)
    {
        if (flip)
            s += c;
        else
            s += "0";
        if (i % val == 0)
            flip = !flip;
    }
    v.push_back(stoll(s));
}

void solve()
{
    string s;
    cin >> s;
    int count = 0;
    int zeroCount = 0;
    int i = 0;
    while (i < s.length())
    {
        if (s[i] == s[0])
            count++;
        else
            break;
        i++;
    }
    while (i < s.length())
    {
        if (s[i] == '0')
            zeroCount++;
        else
            break;
        i++;
    }
    if (count % 2 == 0 && zeroCount != 0 && zeroCount + count == s.length())
    {
        cout << 1;
        nl;
        for (int i = 0; i < count; i++)
        {
            if (i < count / 2)
                cout << s[0];
            else
                cout << 0;
        }
    }
    else if (zeroCount == s.length() - 2 && s[0] == s[s.length() - 1])
    {
        cout << 1 << '\n'
             << s[0];
    }
    else if (s.length() % 2 == 1 || !valid(s, s[0]))
        cout << 0;
    else
    {
        vector<ll> v;
        int idx = s.length() / 2;
        for (int i = 1; i < idx; i++)
        {
            if (idx % i == 0)
                fun(v, s[0], idx * 2, i);
        }
        cout << v.size() + 1;
        nl;
        for (int i = 0; i < idx; i++)
        {
            cout << s[i];
        }
        cout << ' ';
        sort(v.begin(), v.end());
        for (auto val : v)
            cout << val << ' ';
    }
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