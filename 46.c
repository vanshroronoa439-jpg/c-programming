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
        case 1 ... 150:
            bill=0;
            break;
        case 151 ... 250:
            bill=calls*0.9;
            break;
        case 251 ... 400:
            bill=calls*1.2;
        default:
            bill=calls*1.5;
    }
    printf("Total bill: %.2f", bill);
    return 0;
}