#include <stdio.h>
int main(){
    int num,i,result=1;
    printf("Enter a number: ");
    scanf("%d",&num);
    printf("Enter power of %d to be calculated: ",num);
    scanf("%d",&i);
    do{
        result = num*result;
        i--;
    }while(i>0);
    printf("Result: %d", result);
    return 0;
}