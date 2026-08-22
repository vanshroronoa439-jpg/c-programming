#include <stdio.h>
int main(){
    int calls;
    float bill=0;
    printf("Enter number of calls: ");
    scanf("%d",&calls);
    if(calls<=0){
        printf("Invalid Input");
        return 1;
    }
    switch(calls){
        case 1 ... 100:
            bill=200;
            break;
        case 101 ... 150:
            bill=200+(calls-100)*0.60;
            break;
        case 151 ... 200:
            bill=200+(50*0.60)+(calls-150)*0.50;
            break;
        default:
            bill=200+(50*0.60)+(50*0.50)+(calls-200)*0.40;
            break;
    }
    printf("Total bill: %.2f", bill);
    return 0;
}