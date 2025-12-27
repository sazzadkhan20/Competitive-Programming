/**
 *    author:  sazzad
 *    created: 17.07.2025 03:19:11
 **/
#include <bits/stdc++.h>

using namespace std;

#define ll long long int
#define pa pair<int, int>
#define pa2 pair<ll, ll>
#define nl cout << '\n'
const int N = 1e5 + 5;

void solve()
{
    int n;
    cin >> n;
    vector<int> v(n);
    map<int, bool> mp, temp;
    int numOfSegments = 1, i = 0, j = 0, k = 0, p = 1;
    for (int i = 0; i < n; i++)
        cin >> v[i];
    while (i < n)
    {
        if (mp.find(v[i]) != mp.end())
        {
            k++;
            cout << i << ' ' << v[i] << endl;
            if (j == 0)
            {
                if (v[j] == v[i])
                {
                    numOfSegments++;
                    p = i - j;
                    // cout << v[i] << ' ' << j << endl;
                    // cout << p << endl;
                    k = 0;
                    mp = temp;
                    temp.clear();
                    i++;
                    j++;
                    continue;
                }
                else
                {
                    j--;
                }
            }
            else if (k == p)
            {
                numOfSegments++;
                p = i - j;
                // cout << v[i] << ' ' << j << ' ' << i << endl;
                // cout << p << endl;
                k = 0;
                mp = temp;
                // for (auto &key : mp)
                // {
                //     cout << key.first << endl;
                // }
                temp.clear();
                for (auto &key : mp)
                {
                    cout << key.first << endl;
                }
                i++;
                j++;
                continue;
            }
            j++;
        }
        if (j == 0)
        {
            mp[v[i]] = true;
        }
        temp[v[i]] = true;
        i++;
    }
    cout << numOfSegments;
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

// /**
//  *    author:  sazzad
//  *    created: 14.07.2025 00:49:11
//  **/
// #include <bits/stdc++.h>

// using namespace std;

// #define ll long long int
// #define pa pair<int, int>
// #define pa2 pair<ll, ll>
// #define nl cout << '\n'
// const int N = 1e5 + 5;

// void solve()
// {
//     int n;
//     cin >> n;
//     map<int, bool> mp;
//     int numOfSegments = 1;
//     int m = 0;
//     int firstElement;
//     bool flag = true;
//     for (int i = 0; i < n; i++)
//     {
//         int x;
//         cin >> x;
//         if (i == 0)
//             firstElement = x;
//         if (mp.find(x) != mp.end())
//         {
//             // cout << i << endl;
//             if (m == 0)
//             {
//                 m = mp.size() - 1;
//                 if (firstElement == x && flag)
//                 {
//                     m = 0;
//                     flag = false;
//                 }
//                 flag = false;
//             }
//             else
//             {
//                 m--;
//             }
//             if (m == 0)
//                 numOfSegments++;
//         }
//         mp[x] = true;
//     }
//     cout << numOfSegments;
//     nl;
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tc;
//     cin >> tc;
//     while (tc--)
//     {
//         solve();
//     }
// }