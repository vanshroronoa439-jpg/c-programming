#include <stdio.h>
int main(){
    int calls;
    float bill=0;
    printf("Enter number of calls: ");
    scanf("%d",&calls);
    if(bill<=0){
        printf("Invalid Input");
    }
    if(calls<=100){
        bill=200;
    }
    else if(calls>100 && calls<=150){
        bill=200+(calls-100)*0.60;
    }
    else if(calls>150 && calls<=200){
        bill=200+(50*0.60)+(calls-150)*0.50;
    }
    else{
        bill=200+(50*0.60)+(50*0.50)+(calls-200)*0.40;
    }
    printf("Total bill: %.2f", bill);
}