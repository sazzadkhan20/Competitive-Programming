#include <bits/stdc++.h>
#define ll long long int
#define pa pair<ll, ll>

using namespace std;

bool cmp1(pa l, pa r)
{
    if (l.first == r.first)
    {
        return l.second > r.second;
    }
    return l.first > r.first;
}
bool cmp2(pa l, pa r)
{
    if (l.second == r.second)
    {
        return l.first > r.first;
    }
    return l.second > r.second;
}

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
        vector<pa> first(n), second(n);
        for (int i = 0; i < n; i++)
        {
            ll x, y;
            cin >> x >> y;
            first[i] = {x, y};
            second[i] = {x, y};
        }
        sort(first.begin(), first.end(), cmp1);
        sort(second.begin(), second.end(), cmp2);
        // for (auto [x, y] : first)
        // {
        //     cout << x << " " << y << endl;
        // }
        for (auto [x, y] : second)
        {
            cout << x << " " << y << endl;
        }
        int i = 0, j = 0;
        ll ans = first[i].first * second[i].second;
        i++;
        while (i < n)
        {
            if (first[j] != second[j])
            {
                if (first[i - 1].first * second[i].second < first[i].first * second[i - 1].second)
                {
                    // cout << "asi\n";
                    ans = first[i - 1].first * second[i].second;
                }
                else
                {
                    // cout << "asi\n";
                    // cout << i << endl;
                    // cout << first[i].first << endl;
                    ans = first[i].first * second[i - 1].second;
                }
                break;
            }
            i++, j++;
        }
        cout << ans << '\n';
    }
}