#include <stdio.h>
int main(){
    int len,temp;
    printf("Enter the length of the array: ");
    scanf("%d", &len);
    int a[len];
    printf("Enter the elements of the array: ");
    for(int i = 0; i < len; i++){
        scanf("%d", &a[i]);
    }
    for(int i=0; i<len; i++){
        if(i%2==0){
            for(int j=0; j<len-i-1; j+=2){
                if(a[j]<a[j+2]){
                    temp=a[j+2];
                    a[j+2]=a[j];
                    a[j]=temp;
                }
            }
        }
        else{
            for(int j=1; j<len-i-1; j+=2){
                if(a[j]>a[j+2]){
                    temp=a[j+2];
                    a[j+2]=a[j];
                    a[j]=temp;
                }
            }
        }
    }
    printf("The sorted array is: ");
    for(int i=0; i<len; i++){
        printf("%d ", a[i]);
    }
    return 0;
}