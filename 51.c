#include <stdio.h>

int main(){
    int num,num1=0,num2=1,c_term;
    printf("Enter number of terms needed of fibonacci sequence: ");
    scanf("%d",&num);
    if(num>1){
        printf("0,");
    }
    if(num>2){
        printf("1,");
    }
    for(int i=2;i<num;i++){
        c_term=num1+num2;
        num1=num2;
        num2=c_term;
        printf("%d,",c_term);
    }
    return 0;
}