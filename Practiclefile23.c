//Print odd number triangle pattern//
#include <stdio>
int main()
{
    int n;
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        int count=1;
        for( int j=1;j<=i;j++){
        printf("%d",count);
            count+=2;
    }
    printf("\n");
    } /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
