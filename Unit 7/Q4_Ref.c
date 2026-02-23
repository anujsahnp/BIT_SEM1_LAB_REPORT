#include <stdio.h>

void calculate(int a,int b,int*sum int*diff,int*prod) {
    *sum = a+b;
    *subt = a-b;
    *prod = a*b;
}
int main() {
    int x=10, y=5;
    int sum,subt,prod;

    calculate(x, y, &sum, &subt, &prod);

    printf("Sum = %d\n", sum);
    printf("Difference = %d\n", subt);
    printf("Product = %d\n", prod);

    return 0;
}