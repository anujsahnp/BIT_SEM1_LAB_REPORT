// Program to calculate Simple interest

#include<stdio.h>
int main(){
    int p=5610;
    int t=5;
    int r=18;
    float si;

    printf("Principle = %d\nTime = %d Years\nRate = %d\n",p,t,r);
    si=(p*t*r)/100;    // simple interest formula
    printf("Simple Interest = %f",si);

    return 0;

} 