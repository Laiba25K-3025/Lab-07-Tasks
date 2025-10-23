#include <stdio.h>

int main() {
    int pass[10], fail[10];  
    int i, passCount = 0, failCount = 0;
    int marks;

    printf("Enter marks for up to 10 students (-1 to stop):\n");


    for (i = 0; i < 10; i++) {
        scanf("%d", &marks);

        if (marks == -1) {
            break;  
        }

        if (marks >= 5 && marks <= 10) {
            pass[passCount] = marks;  
            passCount++;
        } else if (marks >= 0 && marks < 5) {
            fail[failCount] = marks;  
            failCount++;
        }
    }

    printf("\nPass students marks: ");
    for (i = 0; i < passCount; i++) {
        printf("%d ", pass[i]);
    }

    printf("\nFail students marks: ");
    for (i = 0; i < failCount; i++) {
        printf("%d ", fail[i]);
    }


    if (passCount > 0) {
        int sum = 0;
        for (i = 0; i < passCount; i++) {
            sum += pass[i];
        }
        printf("\nAverage of pass students = %.2f", (float)sum / passCount);
    } else {
        printf("\nNo pass marks entered.");
    }

 
    if (failCount > 0) {
        int sum = 0;
        for (i = 0; i < failCount; i++) {
            sum += fail[i];
        }
        printf("\nAverage of fail students = %.2f", (float)sum / failCount);
    } else {
        printf("\nNo fail marks entered.");
    }

    return 0;
}

