//The lamp corridor//
#include <stdio.h>
int main()
{
    int n, count = 0;
    scanf("%d", &n);
    for (int lamp = 1; lamp <= n; lamp++) {
        int presses = 0;
        for (int student = 1; student <= lamp; student++) {
            if (lamp % student == 0)
                presses++;
        }
        if (presses % 2 == 1) {
            if (count > 0) printf(" ");
            printf("%d", lamp);
            count++;
        }
    }
    printf("\n%d\n", count);
    return 0;
}
