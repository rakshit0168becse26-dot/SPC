//Right angled Number Triangle//
#include <stdio.h>
int main()
{
    int n, i, j, count = 0;
    scanf("%d", &n);
    for (j = 1; j <= n; j++)
    {
        for (i = 1; i <= j; i++)
        {
            printf("%d", i);
            if (i < j)
            {
                printf(" ");
            }
            count++;
        }
        printf("\n");
    }
    printf("Total = %d\n", count);
    return 0;
}
