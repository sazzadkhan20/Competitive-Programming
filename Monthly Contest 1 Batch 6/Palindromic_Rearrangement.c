#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int freq[26];

int length(char s[])
{
    int i = 0;
    while (s[i] != '\0')
    {
        int index = s[i] - 'a';
        freq[index]++;
        i++;
    }
    return i;
}

int main()
{
    char s[1005];
    scanf("%s ", s);
    int minOperation = 0;
    int size = length(s);
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] % 2 != 0)
            minOperation++;
    }
    if (size % 2 == 0 && minOperation % 2 != 0)
        printf("%d\n", minOperation);
    else
    {
        if (minOperation == 0)
            printf("%d\n", minOperation);
        else
            printf("%d\n", minOperation - 1);
    }
    return 0;
}
