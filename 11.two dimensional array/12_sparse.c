// total number ke half se zada 0 ho toh woh saoarse matrix hota hai
#include <stdio.h>

int main()
{
    int r, c, i, j, count = 0;
    scanf("%d %d", &r, &c);
    int a[r][c];
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0)
            {
                count++;
            }
        }
    }
    printf("Zero elements = %d\n", count);
    printf("Total elements = %d\n", r * c);
    if (count >r*c / 2)
    {
        printf("Sparse Matrix\n");
    }
    else
    {
        printf("Not a sparse matrix");
    }

    return 0;
}