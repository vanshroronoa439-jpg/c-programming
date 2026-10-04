#include <stdio.h>
int main(){
    int choice,num1,num2;
    do{
        printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Exit\nEnter your choice: ");
        scanf("%d",&choice);
        if(choice==5){
            printf("Exiting the program.\n");
            return 0;
        }
        if(choice<1 || choice>5){
            printf("Invalid choice, please try again.\n");
            continue;
        }
        printf("Enter first number: ");
        scanf("%d",&num1);
        printf("Enter second number: ");
        scanf("%d",&num2);
        switch(choice){
            case 1 :
                printf("Sum = %d\n",(num1+num2));
                break;
            case 2 :
                printf("Subtraction = %d\n",(num1-num2));
                break;
            case 3 :
                printf("Multiplication = %d\n",(num1*num2));
                break;
            case 4 :
                if(num2==0){
                    printf("Division by zero is not allowed.\n");
                }
                else{
                    printf("Division = %d\n",(num1/num2));
                }
                break;
        }
    }while(1);
}