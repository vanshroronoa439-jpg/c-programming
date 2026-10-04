#include <stdio.h>
#include <math.h>
int main()
{
    int a,n,sum=0;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter n:");
    scanf("%d",&n);
    for(int i=0; i<=n; i++){
        sum+=(int)pow(a,i);
    }
    printf("Sum = %d",sum);
    return 0;
}