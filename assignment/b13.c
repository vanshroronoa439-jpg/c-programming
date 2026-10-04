#include <stdio.h>
int main(){
    int num,sum=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    do{
        if(num%2==0){
            sum += num;
        }
        num--;
    }while(num > 0);
    printf("Sum of even numbers: %d", sum);
    return 0;
}