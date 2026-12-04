//Electricity bill Using Slab Rates//
#include <stdio.h>
int main()
{ 
 int U;
    long energy;
    scanf("%d",&U);
    if(U<=100)
        energy = U*5;
        else if(U<=200)
         energy= 100*5 + (U-100) * 7;   
            else if(U<=300)
                energy= 100*5 + 100*7 + (U-200) * 10; 
             else
                 energy= 100*5 + 100*7 + 100*10 + (U-300) * 12;
              printf("Energy Charge = Rs %ld\n",energy);
              printf("Total Bill = Rs %ld",energy+50);
    return 0;
}
