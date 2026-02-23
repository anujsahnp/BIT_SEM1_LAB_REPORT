#include<stdio.h>

float circleArea(float radius){
    return 3.14*radius*radius;
}

int main(){
    float radius = 5;
    float area = circleArea(radius);
    printf("Area of Circle = %.2f",area);
    return 0;
}