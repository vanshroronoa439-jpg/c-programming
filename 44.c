#include <stdio.h>
int main(){
    int num1,num2;
    char op;
    printf("Enter first operand: ");
    scanf("%d",&num1);
    printf("Enter operator: ");
    scanf(" %c",&op);
    printf("Enter second operand: ");
    scanf("%d",&num2);
    switch(op){
        case '+':printf("num1 %c num2 = %d",op,num1+num2); break;
        case '-':printf("num1 %c num2 = %d",op,num1-num2); break;
        case '*':printf("num1 %c num2 = %d",op,num1*num2); break;
        case '/':printf("num1 %c num2 = %d",op,num1/num2); break;
        default: printf("Invalid Input");
    }
    return 0;
}