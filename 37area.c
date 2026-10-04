#include <stdio.h>
int main(){
    float a,b,c;
    printf("Enter the sides of the triangle: ");
    scanf("%f %f %f",&a,&b,&c);
    if(a+b>c && b+c>a && a+c>b){
        printf("Area of the triangle = %.2f", (a+b+c)/2);
    }
    else{
        printf("Sides are not valid");
    }
}