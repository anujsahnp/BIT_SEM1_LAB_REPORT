#include <stdio.h>

int main() {
    int n, i, max, min;
    int arr[100]; 
    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    // Storing n numbers in an array
    printf("Enter %d numbers:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    //Maximum and Minimum
    max = min = arr[0]; 
    for(i = 1; i < n; i++) {
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }

    //Printing Backwards
    printf("\nNumbers in reverse order: ");
    for(i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    printf("\nMaximum value: %d", max);
    printf("\nMinimum value: %d\n", min);

    return 0;
}