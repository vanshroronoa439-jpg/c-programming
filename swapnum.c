#include <stdio.h>
void main(){
    int a,b,c;
    printf("enter first number : ");
    scanf("%d",&a);
    printf("enter second number : ");
    scanf("%d", &b);
    c=a;
    a=b;
    b=c;
    printf("after swapping first number is : %d\n",a);
    printf("after swapping second number is : %d\n",b);
}