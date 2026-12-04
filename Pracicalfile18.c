//Second largest number//
#include <stdio.h>
int main()
{
    int n, x;
    scanf("%d", &n);
    int first = -100000, second = -100000;  // below the minimum possible value (-10^4)
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        if (x > first) {
            second = first;
            first = x;
        } else if (x > second && x != first) {
            second = x;
        }
    }
    if (second == -100000)
        printf("-1");
    else
        printf("%d", second);
    return 0;
}
