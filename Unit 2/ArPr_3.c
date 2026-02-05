// Program to calculate Area and Perimeter of Rectangle

#include<stdio.h>
int main(){
    int l=12;
    int w=14;
    int area,perimeter;
    printf("Length = %d\nWidth = %d\n",l,w);
    area=l*w;   // formula to find area of rectangle
    perimeter= area*2;   //formula to find perimeter of rectangle

    printf("Area of Rectangle = %d\n",area);
    printf("Perimeter of Rectangle = %d",perimeter);

    return 0;

}