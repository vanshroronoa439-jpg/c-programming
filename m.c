#include <stdio.h>
#include <limits.h>
int main(){
    int len;
    printf("Enter the length of the array: ");
    scanf("%d",&len);
    int a[len];
    printf("Enter the elements of the array: ");
    for(int i=0;i<len;i++){
        scanf("%d",&a[i]);
    }
    if(len<2){
        printf("Array must have at least two elements.\n");
        return 1;
    }
    if(len<4){
        printf("Array must have at least four elements to find two maximum and two minimum products.\n");
        return 1;
    }
    int max1=INT_MIN,max2=INT_MIN,min1=INT_MAX,min2=INT_MAX,maximum=INT_MIN;
    for(int i=0;i<len;i++){
        if(a[i]>max1){
            max2=max1;
            max1=a[i];
        }
        else if(a[i]>max2){
            max2=a[i];
        }
        if(a[i]<min1){
            min2=min1;
            min1=a[i];
        }
        else if(a[i]<min2){
            min2=a[i];
        }
    }
    maximum=max1*max2;
    if(min1*min2>maximum){
        maximum=min1*min2;
    }
    printf("The maximum product is: %d\n", maximum);
    return 0;
}