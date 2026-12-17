#include <stdio.h>
#define Price 2000
#define price_extra_egg 500
#define price_take_away 200

int main(void){
    int rolex, eggs, take_away,rolex_cost,packing, total, egg_cost;

    printf("Number of rolex: ");
        scanf("%d", &rolex);
    printf("Number of extra eggs: ");
        scanf("%d", &eggs);
    printf("Takeaway(1= yes, 0 = no):  ");
        scanf("%d",&take_away);

    rolex_cost = Price * rolex;
    egg_cost = price_extra_egg * eggs;
    packing = take_away * 200;
    total = rolex_cost + egg_cost + packing;

    printf("\nMAMA SARAHS ROLEX \n");
    printf("=======================\n");
    printf("Rolex x %d: \t %d \n", rolex, rolex_cost);
    printf("Eggs x %d:\t %d \n", eggs, egg_cost);
    printf("packing:\t  %d \n", packing);
    printf("Total: \t\t %d", total);

    return 0;


}
