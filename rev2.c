#include <stdio.h>

int main() {
    int n, i;
    int a[100];
    int evenSum = 0, oddSum = 0;

    printf("Enter the number of integers: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Please enter a number from 1 to 100.");
        return 0;
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("\nEven numbers: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            evenSum += a[i];
        }
    }
    printf("\nSum of even numbers = %d", evenSum);

    printf("\nOdd numbers: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            printf("%d ", a[i]);
            oddSum += a[i];
        }
    }
    printf("\nSum of odd numbers = %d\n", oddSum);

    return 0;
}
