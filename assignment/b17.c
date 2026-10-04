#include <stdio.h>
int main(){
    int num,sum=0;
    do{
        printf("Enter a number: ");
        scanf("%d",&num);
        printf("Sum = %d\n",(sum+=num));
    }while(num!=0);
    printf("You entered 0, exiting the program.");
    return 0;
}