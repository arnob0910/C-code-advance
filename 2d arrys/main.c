
#include <stdio.h>

int main()
{
    int arr[2][3];
    int i, j;

    // Taking input
    printf("Enter 6 numbers:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    // Displaying the array
    printf("The 2D array is:\n");

    for(i = 0; i < 2; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", arr[i][j]);
        }

        printf("\n");
    }

    return 0;
}
