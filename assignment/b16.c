#include <stdio.h>
#include <stdbool.h>
int main(){
    int num,i=2;
    bool isPrime = true;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num<=1){
        isPrime = false;
    }
    else if(num==2){
        isPrime = true;
    }
    else{
        do{
            if(num%i==0){
                isPrime = false;
                break;
            }
            i++;
        }while(i<=num/2);
    }
    if(isPrime){
         printf("The number is prime.");
    }
    else{
        printf("The number is not prime.");
    }   
    return 0;
}