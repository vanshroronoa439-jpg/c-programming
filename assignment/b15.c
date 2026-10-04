#include <stdio.h>
int main(){
    int num1,num2,gcd=0,i=1;
    printf("Enter a number: ");
    scanf("%d",&num1);
    printf("Enter another number: ");
    scanf("%d",&num2);
    do{
        if(num1%i==0 && num2%i==0){
            gcd = i;
        }
        i++;
    }while(i<=num1 && i<=num2);
    printf("GCD: %d", gcd);
    return 0;
}