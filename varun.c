#include <stdio.h>

void calculateTotalAverage(int marks[], int n, int *total, float *average) {
    *total = 0;
    for(int i = 0; i < n; i++) {
        *total += marks[i];
    }
    *average = (float)(*total) / n;
}

int main() {
    int n;
    int marks[100];
    int total;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter marks of %d students:\n", n);
    for(int i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }


    calculateTotalAverage(marks, n, &total, &average);

    printf("\n--- CLASS PERFORMANCE ---\n");
    printf("Total Marks   : %d\n", total);
    printf("Average Marks : %.2f\n", average);

    if (average >= 80)
        printf("Performance   : Excellent\n");
    else if (average >= 60)
        printf("Performance   : Good\n");
    else if (average >= 40)
        printf("Performance   : Average\n");
    else
        printf("Performance   : Poor\n");

    return 0;
}
