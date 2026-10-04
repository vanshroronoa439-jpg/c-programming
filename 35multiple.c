#include <stdio.h>
int main(){
    int num1,num2;
    printf("Enter two numbers: ");
    scanf("%d %d",&num1,&num2);
    if(num1>num2){
        if(num1%num2==0){
            printf("%d is a multiple of %d",num1,num2);
        }
        else{
            printf("Neither number is a multiple of each other");
        }
    }
    else{
        if(num2%num1==0){
            printf("%d is a multiple of %d",num2,num1);
        }
        else{
            printf("Neither number is a multiple of each other");
        }
    }
}