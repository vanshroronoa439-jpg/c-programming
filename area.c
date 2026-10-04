#include <stdio.h>
void main(){
    float radius, area;
    const float pi= 3.14159;
    printf("Enter radius: ");
    scanf("%f", &radius);
    area=pi*radius*radius;
    printf("Area of circle : %f", area);
}