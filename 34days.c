#include <stdio.h>
int main(){
    int n,ndays=0,j=0;
    printf("Enter number of days: ");
    scanf("%d",&n);
    int month[]={31,28,31,30,31,30,31,31,30,31,30,31};
    for(int i=0;i<n;i++){
        ndays += month[j];
        j++;
        if(j==12){
            j=0;
        }
    }
    printf("No. of days = %d",ndays);
}