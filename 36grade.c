#include <stdio.h>
int main(){
    int score;
    printf("Enter the score: ");
    scanf("%d",&score);
    switch(score){
        case 10:
        case 9:
            printf("A");
            break;
        case 8:
        case 7:
            printf("B");
            break;
        case 6:
        case 5:
            printf("C");
            break;
        case 4:
        case 3:
            printf("D");
            break;
        default:
            printf("F");
    }
}