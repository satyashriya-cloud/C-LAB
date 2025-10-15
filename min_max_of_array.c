#include <stdio.h>

int main() {
    int n,i;
    printf("enter the size of array\n");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elements of array\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int size = sizeof(arr) / sizeof(arr[0]);
    int min, max;

    // Initialize min and max with the first element of the array
    min = arr[0];
    max = arr[0];

    // Traverse the array to find min and max
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        else if (arr[i] > max) {
            max = arr[i];
        }
    }

    // Print the results
    printf("Minimum element: %d\n", min);
    printf("Maximum element: %d\n", max);

    return 0;
}