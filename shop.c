#include <stdio.h>
#define PRICE 4500

int main(void){
    int kilograms, cash, cost, change;
    printf("Enter number of kilograms: ");
    scanf("%d",&kilograms);
    printf("Please enter cash paid: ");
    scanf("d", &cash)
    cost = kilograms * price;
    change = cash - cost;
    printf("COST: %d",cost);
    printf("\n CHANGE: %d", change);

    return 0;

}
