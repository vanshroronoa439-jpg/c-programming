#include  <stdio.h>
#include <math.h>
int main(){
    int n,count=0,sum=0,onum,len=1,num=1;
    printf("Enter the value of N: ");
    scanf("%d",&n);
    while(count<n){
        onum=num;
        while(onum>0){
            sum+= pow((onum%10),len);
            onum/=10;
        }
        if(sum==num){
            count++;
        }
        len=0;
        sum=0;
        num++;
        onum=num;
        while(onum>0){
            len++;
            onum/=10;
        }
    }
    printf("%dth Armstrong number is: %d",n,--num);
    return 0;
}   