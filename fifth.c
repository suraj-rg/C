#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int unique[n]; 
    int count = 0; 

    
    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    
    for (int i = 0; i < n; i++) {
        int is_duplicate = 0; 

        
        for (int j = 0; j < count; j++) {
            if (arr[i] == unique[j]) {
                is_duplicate = 1;
                break; 
            }
        }

        
        if (is_duplicate == 0) {
            unique[count] = arr[i];
            count++;
        }
    }

    
    printf("Array without duplicates: ");
    for (int i = 0; i < count; i++) {
        printf("%d ", unique[i]);
    }
    printf("\n");

   
}