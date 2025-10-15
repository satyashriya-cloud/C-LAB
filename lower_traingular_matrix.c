#include <stdio.h>

int main() {
    int n, matrix[10][10];

    printf("Enter the size of the square matrix (n): ");
    scanf("%d", &n);

    printf("Enter elements of the matrix (%d x %d):\n", n, n);
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nLower Triangular Matrix:\n");
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++) 
        {
            if (i >= j) 
                printf("%d ", matrix[i][j]);
            else 
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}
