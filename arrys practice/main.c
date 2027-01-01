#include <stdio.h>

int main() {
    int arr[5] = {12, 45, 23, 67, 34};
    int largest, second, i;

    largest = second = arr[0];

    for(i = 1; i < 5; i++) {
        if(arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    printf("Largest Element: %d\n", largest);
    printf("Second Largest Element: %d\n", second);

    return 0;
}
