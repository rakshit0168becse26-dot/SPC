//Armstrong Number check//
#include <stdio.h>
int main()
{
    int n, original, temp, digit;
    int count = 0, sum = 0, power;
    scanf("%d", &n);
    original = n;
    temp = n;
    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;
        for (int i = 1; i <= count; i++)
        {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == original)
    {
        printf("Armstrong Number\n");
    }
    else
    {
        printf("Not an Armstrong Number\n");
    }
    return 0;
}
