#include <bits/stdc++.h>

using namespace std;

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        string s;
        cin >> s;
        int vowelCount = 0, consonantCount = 0, digitCount = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u')
                vowelCount++;
            else if (s[i] >= '0' && s[i] <= '9')
                digitCount++;
            else
                consonantCount++;
        }
        int boxCount = 0;
        while (vowelCount > 0 || consonantCount > 0 || digitCount > 0)
        {
            vowelCount -= 2;
            consonantCount -= 3;
            digitCount -= 1;
            boxCount++;
        }
        cout << boxCount << endl;
    }
}