#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int tc;
    cin >> tc;
    while (tc--)
    {
        int n, q;
        cin >> n >> q;
        ll ans = 0;
        vector<int> v(n);
        map<int, bool> mp;
        int minValueIndex;
        priority_queue<int, vector<int>, greater<int>> pq;
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
            pq.push(v[i]);
            mp[v[i]] = false;
        }
        int i = (n + 1) / 2;
        for (int j = 0; j < i; j++)
        {
            int val = pq.top();
            pq.pop();
            if (j == 0)
            {
                ans += 2 * val;
            }
            else
                ans += val;
            mp[val] = true;
        }
        while (q--)
        {
            int x;
            cin >> i >> x;
            i--;
            int prevVal = v[i];
            v[i] = x;
            if (prevVal == x)
            {
                cout << ans << '\n';
                continue;
            }
            if (mp.begin()->first == prevVal)
            {
                ans -= 2 * prevVal;
                mp[prevVal] = false;
            }
            else if (mp[prevVal])
            {
                ans -= prevVal;
                mp[prevVal] = false;
            }
            if (i == 0)
            {
                if (v[i] < v[i + 1])
                {
                    ans += v[i];
                    mp[i] = true;
                }
            }
            else if (i == n - 1)
            {
                if (v[i - 1] > v[i])
                {
                    ans += v[i];
                    mp[i] = true;
                }
            }
            else
            {
                if (v[i] <= v[i + 1] || v[i] <= v[i - 1])
                {
                    ans += v[i];
                    mp[i] = true;
                }
            }
            cout << ans << '\n';
        }
    }
}

// #include <bits/stdc++.h>
// #define ll long long int
// #define pa pair<int, int>

// using namespace std;

// class Compare
// {
// public:
//     bool operator()(pa l, pa r)
//     {
//         return l.first >= r.first;
//     }
// };

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tc;
//     cin >> tc;
//     while (tc--)
//     {
//         int n, q;
//         cin >> n >> q;
//         ll ans = 0;
//         vector<int> v(n);
//         map<int, bool> mp;
//         int minValueIndex;
//         priority_queue<pa, vector<pa>, Compare> pq;
//         for (int i = 0; i < n; i++)
//         {
//             cin >> v[i];
//             pq.push({v[i], i});
//         }
//         int i = (n + 1) / 2;
//         for (int j = 0; j < i; j++)
//         {
//             int val = pq.top().first;
//             int index = pq.top().second;
//             pq.pop();
//             if (j == 0)
//             {
//                 ans += 2 * val;
//             }
//             else
//                 ans += val;
//             mp[index] = true;
//         }
//         while (q--)
//         {
//             int x;
//             cin >> i >> x;
//             i--;
//             int prevVal = v[i];
//             v[i] = x;
//             if (prevVal == x)
//             {
//                 cout << ans << '\n';
//                 continue;
//             }
//             if (mp.find(i) != mp.end())
//             {
//                 ans -= prevVal;
//                 mp.erase(i);
//             }
//             if (i == 0)
//             {
//                 if (v[i] <= v[i + 1])
//                 {
//                     ans += v[i];
//                     mp[i] = true;
//                 }
//             }
//             else if (i == n - 1)
//             {
//                 if (v[i - 1] >= v[i])
//                 {
//                     ans += v[i];
//                     mp[i] = true;
//                 }
//             }
//             else
//             {
//                 if (v[i] <= v[i + 1] || v[i] <= v[i - 1])
//                 {
//                     ans += v[i];
//                     mp[i] = true;
//                 }
//             }
//             cout << ans << '\n';
//         }
//     }
// }