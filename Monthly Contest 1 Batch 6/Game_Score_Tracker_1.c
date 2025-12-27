#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{

    int n;
    scanf("%d ", &n);
    int brokeHighestScoreCount = -1;
    int brokeLowestScoreCount = -1;
    int maxScore = -1;
    int minScore = 100005;
    while (n--)
    {
        int score;
        scanf("%d ", &score);
        if (score > maxScore)
        {
            maxScore = score;
            brokeHighestScoreCount++;
        }
        if (score < minScore)
        {
            minScore = score;
            brokeLowestScoreCount++;
        }
    }
    printf("%d %d", brokeHighestScoreCount, brokeLowestScoreCount);
    return 0;
}