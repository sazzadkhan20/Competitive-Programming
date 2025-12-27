#include <bits/stdc++.h>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int i = 0, j = n - 1;
    int seven = 0;
    int zero = 0;
    int middle = n;
    int middleElemet = 7;
    while (i < n && j >= 0)
    {
        for (int k = 0; k < zero; k++)
            cout << 0;
        for (int k = 0; k < middle; k++)
        {
            if (k == 0)
                cout << "*";
            else if (k == middle - 1)
                cout << "*";
            else
                cout << middleElemet;
        }
        for (int k = 0; k < seven; k++)
            cout << 7;
        cout << endl;
        if (i < j - 1)
        {
            zero++;
            seven++;
            middle -= 2;
        }
        if (i >= n / 2)
        {
            zero--;
            seven--;
            middle += 2;
            middleElemet = 0;
        }
        i++, j--;
    }
}