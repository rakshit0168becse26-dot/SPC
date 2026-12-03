//Consective Sum Splits//
#include <stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for (int start = 1; start < n; start++) {
        int sum = 0, i = start;
        while (sum < n) {
            sum += i;
            i++;
        }
        if (sum == n && i - start >= 2) {
            for (int j = start; j < i; j++) {
                printf("%d", j);
                if (j < i - 1) printf(" ");
            }
            printf("\n");
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}
