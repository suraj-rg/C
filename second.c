#include <stdio.h>

int main() {
    int totalSeconds, hours, minutes, remainingSeconds;

    printf("Enter total seconds: ");
    scanf("%d", &totalSeconds);

    hours = totalSeconds / 3600;
    minutes = (totalSeconds % 3600) / 60;
    remainingSeconds = totalSeconds % 60;

    printf("%d seconds = %d hour(s), %d minute(s), and %d second(s)\n", 
           totalSeconds, hours, minutes, remainingSeconds);

}