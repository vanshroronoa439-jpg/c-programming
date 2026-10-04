#include <stdio.h>
int main(){
    int choice;
    do{
        printf("1.Check whether a number is even or odd\n2.Find factorial\n3.Find sum of digits\n4.Reverse of a number\n5.Exit\nEnter your choice: ");
        scanf("%d", &choice);
        if(choice<1 || choice>5){
            printf("Invalid choice, please try again.\n");
            continue;
        }
        switch(choice){
            case 1 :
                {
                    int num;
                    printf("Enter a number: ");
                    scanf("%d",&num);
                    if(num%2==0){
                        printf("%d is even.\n",num);
                    }
                    else{
                        printf("%d is odd.\n",num);
                    }
                }
                break;
            case 2 :
                {
                    int num,fact=1,i=1;
                    printf("Enter a number: ");
                    scanf("%d",&num);
                    while(i<=num){
                        fact *= i;
                        i++;
                    }
                    printf("Factorial of %d = %d\n",num,fact);
                }
                break;
            case 3 :
                {
                    int num,sum=0;
                    printf("Enter a number: ");
                    scanf("%d",&num);
                    while(num>0){
                        sum += (num%10);
                        num /=10;
                    }
                    printf("Sum of digits = %d\n",sum);
                }
                break;
            case 4 :
                {
                    int num,rev=0;
                    printf("Enter a number: ");
                    scanf("%d",&num);
                    while(num>0){
                        rev = (rev*10) + (num%10);
                        num /=10;
                    }
                    printf("Reversed number = %d\n",rev);
                }
                break;
            case 5 :
                printf("Exiting the program.\n");
        }
    }while(choice != 5);
    return 0;
}