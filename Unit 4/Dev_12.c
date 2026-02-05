// Deviation About an Average
#include <stdio.h>

int main() {
    float n1, n2, n3, avg, dev1, dev2, dev3;

    printf("Enter three numbers: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    avg = (n1 + n2 + n3) / 3.0;

    dev1 = n1 - avg;
    dev2 = n2 - avg;
    dev3 = n3 - avg;

    printf("Average: %.2f\n", avg);
    printf("Deviations: %.2f, %.2f, %.2f\n", dev1, dev2, dev3);

    return 0;
}