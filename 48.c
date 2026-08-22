#include <stdio.h>
int main(){
    int cost_price, discount;
    printf("Enter the Cost price: ");
    scanf("%d",&cost_price);
    if(cost_price<=0){
        printf("Invalid Input");
        return 0;
    }
    switch(cost_price){
        case 1 ... 499:
            discount= 0;
            break;
        case 500 ... 799:
            discount= 20;
            break;
        default: 
            discount = 25;
    }
    printf("Original Price: %d\n",cost_price);
    printf("Total Discount: %d%%\n",discount);
    printf("Discounted Price: %.2f\n",cost_price - (cost_price*(discount/100.0)));
    return 0;
}