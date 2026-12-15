#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements (at least 2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Array must contain at least 2 elements.\n");
        
    }

    int arr[n];
    int *ptr = arr;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }

    
    for (int i = 0; i < n - 1; i = i + 2) {
        int temp = *(ptr + i);
        *(ptr + i) = *(ptr + i + 1);
        *(ptr + i + 1) = temp;
    }

    printf("Array after swapping adjacent elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");

    
}

