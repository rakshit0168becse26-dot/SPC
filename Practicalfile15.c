//Sum count MAximum until zero//
#include <stdio.h>
int main()
{
    int n ,sum=0,Maxx,count=0;
do {
    scanf("%d", &n); 
    if (n != 0){
     if (count == 0) {
            Maxx = n;
        }
          else if (n > Maxx) {
                Maxx = n;
            }
            sum += n;
            count++;
    }  
    } while (n != 0);
    if (count > 0) {
        printf("Count = %d\n", count);
        printf("Sum = %d\n", sum);
        printf("Max = %d\n",Maxx);
    } else {
        printf("No numbers entered\n");
    }
    return 0;
}
