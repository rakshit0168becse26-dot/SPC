//profit or loss //
#include <stdio.h>
/* Include other headers as needed */
int main()
{
 int c,s;
    scanf("%d %d",&c,&s);
    if (c<s){
        printf("Profit\n%d",s-c);
}
    else if (c>s) {
        printf("Loss\n%d",c-s);
    }
    else {
        printf("No Profit No Loss");
    }
    return 0;
}
