#include<stdio.h>
int main() {
    int arr[10];
    int i, target, count = 0;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &target);

    for (i = 0; i < 10; i++) {
        if (arr[i] == target) {
            count++;
        }
    }

    if (count > 0) {
        printf("%d occurred %d times in the array.\n", target, count);
    } else {
        printf("number not found\n");
    }

    return 0;
}
