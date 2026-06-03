#include <stdio.h>

int main() {
    int arr[100], n, sum = 0;

    // Input number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];   // add each element to sum
    }

    // Output result
    printf("Sum of array elements = %d", sum);

    return 0;
}
