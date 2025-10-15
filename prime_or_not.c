#include <stdio.h>

int main() {
    int choice, num, start, end, i, j, isPrime;

    printf("Choose an option:\n");
    printf("1. Check if a number is prime\n");
    printf("2. Find prime numbers in a range\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter a number: ");
        scanf("%d", &num);

        if (num <= 1) {
            printf("%d is not a prime number.\n", num);
        } else {
            isPrime = 1; // Assume it's prime
            for (i = 2; i <=num/2; i++) {
                if (num % i == 0) {
                    isPrime = 0; // Not prime
                    break;
                }
            }
            if (isPrime) {
                printf("%d is a prime number.\n", num);
            } else {
                printf("%d is not a prime number.\n", num);
            }
        }
    } 
    else if (choice == 2) {
        printf("Enter the range (start and end): ");
        scanf("%d %d", &start, &end);

        printf("Prime numbers between %d and %d are:\n", start, end);
        for (i = start; i <= end; i++) 
        {
            if (i <= 1) continue; // Skip numbers less than or equal to 1

            isPrime = 1; // Assume i is prime
            for (j = 2; j < i; j++) 
            {
                if (i % j == 0) 
                {
                    isPrime = 0; // Not prime
                    break;
                }
            }
            if (isPrime) {
                printf("%d ", i);
            }
        }
        printf("\n");
    } 
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}
