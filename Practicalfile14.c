//Atm pin verifications Using Do while //
#include <stdio.h>
int main()
{ 
    int p,attempts=0,entered;
    scanf("%d",&p);
    do{
        scanf("%d", &entered);
        attempts++;
    }
     while (entered != p && attempts<3);
    if(entered == p){
        printf("Access Granted in %d attempt(s)",attempts);
    }
    else{
        printf("Card Blocked");
    }
    return 0;
}
