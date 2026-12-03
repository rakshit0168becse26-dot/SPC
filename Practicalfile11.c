//Digital Root Using while-loop//
#include <stdio.h>
int main()
{
    long long n,sum;
    int Rounds = 0;
    scanf("%lld",&n);
    do{
        sum = 0;   
    while(n>0){
        sum += n%10;
        n /= 10;
    }
    n = sum;
    Rounds++;
    }while(n>=10);
    printf("Digital Root = %lld\n", n);
    printf("Rounds = %d",Rounds);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
