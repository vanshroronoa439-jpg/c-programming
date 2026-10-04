#include <stdio.h>
#include <math.h>
int main(){
    int num,onum,len=0,sum=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    onum=num;
    while(onum!=0){
        len++;
        onum/=10;
    }
    onum=num;
    while(onum!=0){
        sum+= pow((onum%10),len);
        onum/=10;
    }
    if(sum==num){
        printf("%d is a armstrong number",num);
    }
    else{
        printf("%d is not a armstrong number", num);
    }
    return 0;
}