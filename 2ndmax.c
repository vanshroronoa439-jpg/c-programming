#include <stdio.h>
int main(){
    int len;
    printf("Enter the length of the array: ");
    scanf("%d", &len);
    int nums[len];
    printf("Enter elements of the array: ");
    for(int i=0; i<len; i++){
        scanf("%d", &nums[i]);
    }
    for(int i=0;i<len;i++){
        int sum1=0;
        for(int k=1;k<=nums[i]/2;k++){
            if(nums[i]%k==0){
                sum1+=k;
            }
        }
        for(int j=i+1;j<len;j++){
            int sum2=0;
            if(sum1==nums[j]){
                for(int k=1;k<=nums[j]/2;k++){
                    if(nums[j]%k==0){
                        sum2+=k;
                    }
                }
                if(nums[i]==sum2 && nums[j]==sum1){
                printf("%d and %d are Amicable pairs",nums[i],nums[j]);
                }
            }
        }
    }
    return 0;
}