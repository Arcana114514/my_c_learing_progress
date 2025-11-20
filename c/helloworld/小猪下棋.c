#include <stdio.h>

int map[25][25] = {0};
int count = 0, stnum, wc = 0, x, winnum;

void jud(int row, int col)
{
    if (count == 0)
    {
        stnum = map[row][col];
        count++;
    }
    else
    {
        if (map[row][col] == stnum)
        {
            count++;
            if (count == x)
            {
                if (stnum)
                {
                    winnum = stnum;
                    wc++;
                }
            }
        }
        else
        {
            count = 0;
            stnum = map[row][col];
            count++;
        }
    }
    // printf("winnum=%d wc=%d\n",winnum,wc);
}

int main()
{
    int row, col, n, i, t;
    extern int winnum, wc;

    scanf("%d %d", &t, &x);

    for (int loops = 0; loops < t; loops++)
    {
        scanf("%d", &n);
        winnum = 0;
        wc = 0;

        for (i = 0; i < n; i++)
        {
            count = 0;
            for (int j = 0; j < n; j++)
            {
                scanf("%d", &map[i][j]);
            }
        }

        for (row = 0; row < n; row++)
        {
            count = 0;
            for (col = 0; col < n; col++)
            {
                jud(row, col);
            }
        }

        for (col = 0; col < n; col++)
        {
            count = 0;
            for (row = 0; row < n; row++)
            {
                jud(row, col);
            }
        }

        count = 0;
        for (i = 0; i < n; i++)
        {
            jud(i, i);
        }

        count = 0;
        for (i = 0; i < n; i++)
        {
            jud(n - i - 1, i);
        }

        if (wc != 1)
        {
            printf("draw\n");
        }
        else
        {
            printf("%d\n", winnum);
        }
    }

    return 0;
}
