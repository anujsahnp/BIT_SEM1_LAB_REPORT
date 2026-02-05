// Code To Calculate Depreciation

#include <stdio.h>

int main() {
    float cost, salvage, life, depreciation;

    printf("Enter Initial Cost, Salvage Value, and Useful Life (years): ");
    scanf("%f %f %f", &cost, &salvage, &life);

    depreciation = (cost - salvage) / life;

    printf("Annual Depreciation: %.2f\n", depreciation);
    return 0;
}
