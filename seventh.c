#include <stdio.h>
#include <limits.h>

int main() {
    int n;

    printf("Enter the number of elements (at least 2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Array must contain at least 2 elements.\n");
        return 1;
    }

    int arr[n];
    int *ptr = arr; 

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i); 
    }

    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for (int i = 0; i < n; i++) {
        int current = *(ptr + i); 

        if (current > largest) {
            secondLargest = largest;
            largest = current;
        } else if (current > secondLargest && current < largest) {
            secondLargest = current;
        }
    }

    if (secondLargest == INT_MIN) {
        printf("No distinct second-largest element exists (all elements may be equal).\n");
    } else {
        printf("Second-largest element = %d\n", secondLargest);
    }

    
}