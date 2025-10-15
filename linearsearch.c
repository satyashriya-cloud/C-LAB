#include <stdio.h>

int main() {
    int key, i, n;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter the elements one by one:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the search key: ");
    scanf("%d", &key);

    // Initialize found flag
    int found = 0;

    for (i = 0; i < n; i++) { // Change to i < n
        if (key == a[i]) {
            printf("Element found at index %d\n",i);
            found = 1; // Set found flag
            break; // Exit loop after finding the element
        }
    }

    if (!found) { // Check if the element was not found
        printf("Element not found\n");
    }

    return 0;
}