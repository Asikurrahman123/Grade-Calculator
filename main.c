#include <stdio.h>

float calculateAverage(int marks[], int n) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return (float)sum / n;
}

char findGrade(float avg) {
    if(avg >= 80) return 'A';
    else if(avg >= 60) return 'B';
    else if(avg >= 40) return 'C';
    else return 'F';
}

int main() {
    int marks[5];
    printf("Enter marks of 5 subjects:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
    }

    float avg = calculateAverage(marks, 5);
    char grade = findGrade(avg);

    printf("Average = %.2f\n", avg);
    printf("Grade = %c\n", grade);

    return 0;
}
