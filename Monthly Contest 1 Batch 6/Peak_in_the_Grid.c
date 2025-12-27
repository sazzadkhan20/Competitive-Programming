#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>
int n, m;
int matrix[1005][1005];
int valid(int i, int j)
{
    if (i >= 0 && i < n && j >= 0 && j < m)
        return 1;
    else
        return 0;
}

int check(int sr, int sc, int dr, int dc)
{
    if (valid(dr, dc) == 1)
    {
        if (matrix[sr][sc] > matrix[dr][dc])
            return 1;
        else
            return 0;
    }
    return 1;
}

int main()
{
    scanf("%d %d", &n, &m);
    int peakMountainCount = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d ", &matrix[i][j]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            // printf("%d ",matrix[i][j]);
            if (check(i, j, i, j + 1) == 1 && check(i, j, i, j - 1) && check(i, j, i - 1, j) == 1 && check(i, j, i + 1, j))
            {
                printf("%d %d\n", i + 1, j + 1);
                peakMountainCount++;
            }
        }
    }
    printf("%d\n", peakMountainCount);
    return 0;
}
