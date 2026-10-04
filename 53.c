#include <stdio.h>
#include <math.h>
int main(){
    int num,binary=0,place=1,rem=0,i=0,decimal=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    while(num>0){
       rem=num%2;
       binary = binary + rem*place;
       place *=10; 
       num /= 2;
    }
    printf("Binary : %d\n",binary);
    while(binary>0){
        rem=binary%10;
        decimal += rem*pow(2,i);
        i++;
        binary /=10;
    }
    printf("Decimal : %d\n",decimal);
}