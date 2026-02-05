//Code to find the largest integer Using Relational and Logical Operator

#include <stdio.h>
int main() {
    int a, b, c, largest;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) 
        largest = a;
    else if (b >= a && b >= c) 
        largest = b;
    else 
        largest = c;

    printf("Largest number is: %d\n", largest);
    return 0;
}



//Optional 

// #include <stdio.h>

// int main() {
//     int a, b, c, largest;

//     printf("Enter three integers (e.g., 10 20 15): ");
//     scanf("%d %d %d", &a, &b, &c);

//     // Using nested ternary operators
//     // Logic: If a > b, check if a > c. Otherwise, check if b > c.
//     largest = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

//     printf("The largest number is: %d\n", largest);

//     return 0;
// }