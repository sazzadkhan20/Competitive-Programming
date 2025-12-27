#include <bits/stdc++.h>
#define pa pair<int, int>
#define pa2 pair<int, bool>

using namespace std;

pa2 drone_fly(vector<int> &d, vector<pa> obstacle, int i)
{
    if (i == 0)
    {
        return {0, true};
    }
    if (d[i - 1] == -1)
    {
        pa2 op1 = drone_fly(d, obstacle, i - 1);
        pa2 op2 = drone_fly(d, obstacle, i - 1);
        if (op1.second)
        {
            if (obstacle[i - 1].first > op1.first || obstacle[i - 1].second < op1.first)
            {
                op1 = {false, op1.first};
            }
            d[i - 1] = 0;
        }
        if (op2.second)
        {
            if (obstacle[i - 1].first > op2.first + 1 || obstacle[i - 1].second < op2.first + 1)
            {
                op2 = {false, op2.first + 1};
            }
            d[i - 1] = 1;
            // cout << i - 1 << endl;
        }
        if (op1.second)
            return op1;
        if (op2.second)
            return op2;
        return op2;
    }
    pa2 op1 = drone_fly(d, obstacle, i - 1);
    if (obstacle[i - 1].first > op1.first + d[i - 1] || obstacle[i - 1].second < op1.first + d[i - 1])
    {
        return {false, op1.first + d[i - 1]};
    }
    return {true, op1.first + d[i - 1]};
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
        vector<int> d(n);
        vector<pa> obstacle(n);
        for (int i = 0; i < n; i++)
        {
            cin >> d[i];
        }
        for (int i = 0; i < n; i++)
        {
            int l, r;
            cin >> l >> r;
            obstacle[i] = {l, r};
        }
        if (drone_fly(d, obstacle, n).second)
        {
            cout << -1 << '\n';
        }
        else
        {
            for (int val : d)
            {
                cout << val << ' ';
            }
            cout << '\n';
        }
    }
}

// #include <bits/stdc++.h>
// #define pa pair<int, int>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int tc;
//     cin >> tc;
//     while (tc--)
//     {
//         int n;
//         cin >> n;
//         vector<int> d(n);
//         vector<pa> obstacle(n);
//         bool flag = true;
//         int totalHeight = 0;
//         for (int i = 0; i < n; i++)
//         {
//             cin >> d[i];
//         }
//         for (int i = 0; i < n; i++)
//         {
//             int l, r;
//             cin >> l >> r;
//             obstacle[i] = {l, r};
//         }
//         for (int i = 0; i < n; i++)
//         {
//             if (d[i] == -1)
//             {
//                 if (obstacle[i].first > totalHeight || obstacle[i].second < totalHeight)
//                 {
//                     if (obstacle[i].first > totalHeight + 1 || obstacle[i].second < totalHeight + 1)
//                     {
//                         flag = false;
//                         break;
//                     }
//                     d[i] = 1;
//                     totalHeight++;
//                 }
//                 else
//                 {
//                     if (obstacle[i].first <= totalHeight + 1 && obstacle[i].second >= totalHeight + 1)
//                     {
//                         d[i] = 1;
//                         totalHeight++;
//                     }
//                     else
//                         d[i] = 0;
//                 }
//             }
//             else
//             {
//                 if (obstacle[i].first > totalHeight + d[i] || obstacle[i].second < totalHeight + d[i])
//                 {
//                     flag = false;
//                     break;
//                 }
//                 else
//                 {
//                     totalHeight += d[i];
//                 }
//             }
//         }
//         if (!flag)
//         {
//             cout << -1 << '\n';
//         }
//         else
//         {
//             for (int val : d)
//             {
//                 cout << val << ' ';
//             }
//             cout << '\n';
//         }
//     }
// }