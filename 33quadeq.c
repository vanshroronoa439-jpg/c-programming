#include <stdio.h>
#include <math.h>
int main(){
    float a,b,c,root1,root2,disc;
    printf("Enter a, b and c in ax^2 + bx + c = 0 :: ");
    scanf("%f %f %f",&a,&b,&c);
    if((disc=b*b-4*a*c) >=0){
        root1= (-b + sqrt(disc)) / (2*a);
        root2= (-b - sqrt(disc)) / (2*a);
        printf("The roots are %.2f and %.2f",root1,root2);
    }
    else{
        printf("No real roots");
    }
    return 0;
}