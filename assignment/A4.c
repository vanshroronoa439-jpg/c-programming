#include <stdio.h>
int main(){
    int copy,num,sum=0;
    printf("Enter a number: ");
    scanf("%d", &num);
    copy=num;
    while(num>0){
        sum+=num;
        num--;
    }
    printf("Sum of first %d natural numbers = %d",copy,sum);
    return 0;
}