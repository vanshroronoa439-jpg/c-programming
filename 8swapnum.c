#include <stdio.h>
void main(){
    int num1,num2;
    printf("enter first number : ");
    scanf("%d",&num1);
    printf("enter second number : ");
    scanf("%d", &num2);
    num1=num1^num2;
    num2=num1^num2;
    num1=num1^num2;
    printf("after swapping first number is : %d\n",num1);
    printf("after swapping second number is : %d\n",num2);
    return 0;
}