#include <stdio.h>
#include <stdlib.h>
int main(){
    int num,answer = rand()%100 + 1;
    do{
        printf("Enter a number(1-100): ");
        scanf("%d",&num);
        if(num<1 || num>100){
            printf("Invalid number, please try again.\n");
            continue;
        }
        if(num==answer){
            printf("Congratulations! You guessed the correct number.\n");
        }
        else if(num<answer){
            printf("The number is too low, try again.\n");
        }
        else{
            printf("The number is too high, try again.\n");
        }
    }while(num!=answer);
    return 0;
}