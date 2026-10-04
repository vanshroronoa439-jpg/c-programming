#include <stdio.h>
int main(){
    int num,max;
    printf("Enter a number:");
    scanf("%d",&num);
    max=num%10;
    num /=10;
    while(num>0){
        if(num%10>max){
            max=num%10;
        }
        num /=10;
    }
    printf("Largest digit = %d",max);
    return 0;
}