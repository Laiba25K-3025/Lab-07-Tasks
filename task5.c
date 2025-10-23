#include <stdio.h>

int main() {
    int numbers[10];
    int i;
    int max, min, difference;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }

    max = min = numbers[0];

    for (i = 1; i < 10; i++) {
        if (numbers[i] > max)
            max = numbers[i];
        if (numbers[i] < min)
            min = numbers[i];
    }

    difference = max - min;

    printf("\nThe largest number is: %d\n", max);
    printf("The smallest number is: %d\n", min);
    printf("The difference (max - min) is: %d\n", difference);

    return 0;
}
