#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{
    char s[1005], t[1005];
    int freqS[26] = {0};
    int freqT[26] = {0};
    scanf("%s %s", s, t);
    int i = 0;
    while (s[i] != '\0')
    {
        int index = s[i] - 'a';
        freqS[index]++;
        i++;
    }
    i = 0;
    while (t[i] != '\0')
    {
        int index = t[i] - 'a';
        freqT[index]++;
        i++;
    }
    for (int i = 0; i < 26; i++)
    {
        if (freqS[i] != freqT[i])
        {
            printf("NO\n");
            return 0;
        }
    }
    printf("YES\n");
    return 0;
}