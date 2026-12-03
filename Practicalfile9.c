//Palindrome Number using while loop//
#include <stdio.h>
int main()
{
    int n, original, digit;
    int reverse = 0, count = 0;
    scanf("%d", &n);
    original = n;
    while (n > 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        count++;
        n = n / 10;
    }
    if (original == 0)
    {
        count = 1;
    }
    printf("Reverse = %d\n", reverse);
    printf("Digits = %d\n", count);
    if (original == reverse)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Palindrome\n");
    }
    return 0;
}
