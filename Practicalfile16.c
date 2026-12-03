//Sum of Even and Odd Numbers from 1 to n//
#include <stdio.h>
int main() {
    long long n, even_sum = 0, odd_sum = 0;
    scanf("%lld", &n);
    for (long long i = 1; i <= n; i++) {
        if (i % 2 == 0)
            even_sum += i;
        else
            odd_sum += i;
    }
    printf("Even Sum = %lld\n", even_sum);
    printf("Odd Sum = %lld\n", odd_sum);
    return 0;
}
