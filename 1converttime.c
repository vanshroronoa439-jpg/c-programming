
#include <stdio.h>
void main(){
    int time, hour, minute, second;
    printf("Enter time in seconds: ");
    scanf("%d",&time);
    hour=time/3600;
    minute=(time%3600)/60;
    second=time % 60;
    printf("time in hours:minutes:seconds :: %d:%d:%d", hour,minute,second );
}