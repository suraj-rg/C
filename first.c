#include <stdio.h>

int main() {
    int a, b, c, sum, signal;
    signal = 0;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    sum = a + b + c;
    if (sum % 2 == 0) {      
        printf("Even\n");
    } else {
        printf("Odd\n");
    }
    if ( sum >= 2) {
    for (int i = 2; i < sum; i++) {
        if (sum % i == 0) {      
        signal = 1;
        
        break;
    } }

    if (signal == 1) {
        printf("composite\n");
    }
    else {
        printf("prime\n");
    }

    
}
    else {
        printf("neither composite nor prime\n");
    }
}