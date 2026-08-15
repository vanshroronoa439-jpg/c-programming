#include <stdio.h>
int main(){
    int num,d1,d2,d3,d4,sum;
    printf("Enter the number: ");
    scanf("%d",&num);
    num *=10;
    d1=(num/=10)%10;
    d2=(num/=10)%10;
    d3=(num/=10)%10;
    d4=(num/=10)%10;
    sum=d1+d2+d3+d4;
    printf("Sum of digits =%d",sum);
    return 0;
}
