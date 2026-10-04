#include <stdio.h>
int main(){
    int num,onum,rev=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    onum=num;
    while(num>0){
        rev = (rev*10) + (num%10);
        num /=10;
    }
    if(onum==rev){
        printf("%d is a palindrome",onum);
    }
    else{
        printf("%d is not a palindrome",onum);
    }
    return 0;
}