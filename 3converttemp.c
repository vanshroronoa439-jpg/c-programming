#include <stdio.h>
void main(){
    char ch;
    float fahr,cel;
    printf("Enter C for celcius->fahrenheit/Enter F for fahrenheit->celsius : ");
    scanf(" %c",&ch);
    if(ch=='C'){
        printf("Enter temperature in Celsius :");
        scanf("%f",&cel);   
        fahr=(cel*9/5)+32;
        printf("Temperature in fahrenheit= %.2f",fahr);
    }
    else if(ch=='F'){
        printf("Enter temperature in fahrenheit :");
        scanf("%f",&fahr);
        cel=(fahr-32)*5/9;
        printf("Temperature in Celsius= %.2f",cel);
    }
    else{
        printf("Invalid Input");
    }
}  