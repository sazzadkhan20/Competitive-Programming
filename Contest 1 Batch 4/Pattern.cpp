#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        bool sevenFlag = false;
        for (int j = 0; j < n; j++)
        {
            if (i == j && i == n - j)
            {
                cout << "*";
                sevenFlag = true;
            }
            else if (i == j)
            {
                cout << "*";
                sevenFlag = true;
            }
            else if (i == n - j - 1)
            {
                cout << "*";
            }
            else
            {
                if (sevenFlag)
                    cout << "7";
                else
                    cout << "0";
            }
        }
        cout << endl;
    }
    return 0;
}
