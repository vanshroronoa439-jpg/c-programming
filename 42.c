#include <stdio.h>
#include <math.h>
int main(){
    char choice;
    printf("Enter C for area of a circle, R for area of a rectangle, T for area of a triangle: ");
    scanf(" %c",&choice);
    switch(choice){
        case 'C':
        case 'c':{
            float radius;
            const float PI = 3.14159;
            printf("Enter radius of circle: ");
            scanf("%f",&radius);
            printf("Area of the circle: %.2f",PI*radius*radius);
        }
        case 'R':
        case 'r':{
            float len,wid;
            printf("Enter length of the rectangle: ");
            scanf("%f",&len);
            printf("Enter width of the rectangle: ");
            scanf("%f",&wid);
            printf("Area of the rectangle: %.2f",len*wid);
        }
        case 'T':
        case 't':{
            float b,h;
            printf("Enter the height and the base of the triangle: ");
            scanf("%f %f",&h,&b);
            printf("Area of the triangle: %.2f",0.5*b*h);
        }
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
