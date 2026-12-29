#include <stdio.h>

int main(void) {
    int arr[5], sum = 0, max;

    printf("Enter 5 numbers: ");
    for (int i = 0; i < 5; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;   // stop on invalid input
        sum += arr[i];
    }

    max = arr[0];
    printf("Array elements:");
    for (int i = 0; i < 5; i++) {
        printf(" %d", arr[i]);
        if (arr[i] > max) max = arr[i];
    }

    printf("\nSum = %d\nLargest = %d\n", sum, max);
    return 0;
}
