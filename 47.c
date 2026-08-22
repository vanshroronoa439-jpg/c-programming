#include <stdio.h>
int main(){
    int units;
    float bill;
    printf("Enter number of electricity units spent: ");
    scanf("%d",&units);
    if(units<=0){
        printf("Invalid Input");
        return 1;
    }
    switch(units){
        case 1 ... 100:
            bill=0;
            break;
        case 101 ... 200:
            bill=(units-100)*1.5;
            break;
        case 201 ... 400:
            bill=(units-200)*2.5 + 100*1.5;
            break;
        default:
            bill=(units-400)*3.5 + 200*2.5 + 100*1.5;
    }
    printf("Total bill= %.2f", bill);
    return 0;
}