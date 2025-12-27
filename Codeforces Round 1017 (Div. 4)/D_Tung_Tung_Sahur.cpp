#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        string p, s;
        cin >> p >> s;
        if (p == s)
        {
            cout << "YES\n";
        }
        else
        {
            bool flag = true;
            int j = 0;
            int i = 0;
            int n = p.length();
            int m = s.length();
            while (true)
            {
                char pc = p[i];
                int pCounter = 0;
                char sc = s[j];
                int sCounter = 0;
                if (sc != pc)
                {
                    flag = false;
                    break;
                }
                while (i < n && pc == p[i])
                {
                    pCounter++;
                    i++;
                }
                while (j < m && sc == s[j])
                {
                    sCounter++;
                    j++;
                }
                if (pCounter > sCounter || 2 * pCounter < sCounter)
                {
                    flag = false;
                    break;
                }
                if (i == n && j == m)
                {
                    break;
                }
                else if (i == n || j == m)
                {
                    flag = false;
                    break;
                }
            }
            if (flag)
            {
                cout << "YES\n";
            }
            else
            {
                cout << "NO\n";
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
//         string p, s;
//         cin >> p >> s;
//         if (p == s)
//         {
//             cout << "YES\n";
//         }
//         else if (p.length() == s.length())
//         {
//             cout << "NO\n";
//         }
//         else
//         {
//             bool flag = true;
//             int j = 0;
//             int n = s.length() - 1;
//             int m = p.length() - 1;
//             for (int i = 0; i <= m; i++)
//             {
//                 if (p[i] != s[j])
//                 {
//                     flag = false;
//                     break;
//                 }
//                 if (p[i] == s[j])
//                 {
//                     if (j < n && p[i] != s[j + 1])
//                     {
//                         if (i < m && p[i + 1] != s[j + 1])
//                         {
//                             flag = false;
//                             break;
//                         }
//                     }
//                     else if (j < n && p[i] == s[j + 1])
//                     {
//                         if (i < m && p[i + 1] != s[j + 1])
//                         {
//                             j++;
//                         }
//                     }
//                 }
//                 j++;
//             }
//             if (flag)
//             {
//                 cout << "YES\n";
//             }
//             else
//             {
//                 cout << "NO\n";
//             }
//         }
//     }
// }