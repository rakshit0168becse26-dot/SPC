//Reverse and original number are equal or not//
#include <stdio.h>
int main()
{
     int n ,reverse=0;
    scanf("%d",&n);
    reverse = (n%10)*1000
        +((n/10)%10)*100
        +((n/100)%10)*10
        +(n/1000);
if (reverse==n){
    printf("Equal");
}
    else {
        printf("Not Equal");
    }
    return 0;
}
