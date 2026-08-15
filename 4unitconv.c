#include <stdio.h>
int main(){
    float dist,cm,inch,feet;
    printf("Enter distance in mm :");
    scanf("%f",&dist);
    cm=dist/10;
    inch=cm/2.5;
    feet=inch/12;
    printf("dist in cm = %f\ndist in inches = %f\ndist in feet = %f\n",cm,inch,feet);
    return 0;
} 