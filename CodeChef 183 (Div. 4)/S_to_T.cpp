#include <bits/stdc++.h>

using namespace std;

void fun(int i, int j, string &s, vector<int> &v)
{
    v.push_back(i + 1);
    // cout << i << " " << j << endl;
    for (int n = i + 1; n < j; n++)
    {
        if (s[n] == '0')
        {
            s[n] = '1';
        }
        else
        {
            s[n] = '0';
        }
        v.push_back(n + 1);
    }
    if (s[j] == '0')
    {
        s[j] = '1';
    }
    else
    {
        s[j] = '0';
    }
    // cout << s << endl;
    // for (int val : v)
    // {
    //     cout << val << endl;
    // }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n;
        string s, t;
        cin >> n >> s >> t;
        if (s == t)
        {
            cout << 0 << '\n';
        }
        else if (s[0] != t[0])
        {
            cout << -1 << '\n';
        }
        else
        {
            int val = 3 * n;
            bool flag = false;
            vector<int> v;
            int j = n;
            while (j--)
            {
                // cout << j << endl;
                bool flag1 = false;
                if (s[j] != t[j])
                {
                    for (int i = j - 1; i >= 0; i--)
                    {
                        if (s[i] == '1')
                        {
                            flag1 = true;
                            fun(i, j, s, v);
                            break;
                        }
                    }
                }
                if (s == t)
                {
                    flag = true;
                    break;
                }
                if (!flag1)
                {
                    break;
                }
                // j--;
            }
            if (!flag)
            {
                cout << -1 << '\n';
            }
            else
            {
                if (v.size() > val)
                {
                    cout << -1 << '\n';
                }
                else
                {
                    cout << v.size() << '\n';
                    for (int d : v)
                    {
                        cout << d << " ";
                    }
                    cout << '\n';
                }
            }
        }
    }
}

// #include <bits/stdc++.h>

// using namespace std;

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int testCase;
//     cin >> testCase;
//     while (testCase--)
//     {
//         int n;
//         string s, t;
//         cin >> n >> s >> t;
//         if (s == t)
//         {
//             cout << 0 << '\n';
//         }
//         else if (s[0] != t[0])
//         {
//             cout << -1 << '\n';
//         }
//         else
//         {
//             int val = 3 * n;
//             bool flag = false;
//             vector<int> v;
//             while (val--)
//             {
//                 bool flag1 = true;
//                 for (int i = n - 1; i > 0; i--)
//                 {
//                     if (s[i] != t[i])
//                     {
//                         if (s[i - 1] == '1')
//                         {
//                             s[i] = t[i];
//                             v.push_back(i);
//                             flag1 = false;
//                         }
//                     }
//                 }
//                 //cout << s << endl;
//                 if (s == t)
//                 {
//                     flag = true;
//                     break;
//                 }
//                 if (flag1)
//                 {
//                     //cout << s << endl;
//                     break;
//                 }
//             }
//             if (!flag)
//             {
//                 cout << -1 << '\n';
//             }
//             else
//             {
//                 cout << v.size() << '\n';
//                 for (int d : v)
//                 {
//                     cout << d << " ";
//                 }
//                 cout << '\n';
//             }
//         }
//     }
// }