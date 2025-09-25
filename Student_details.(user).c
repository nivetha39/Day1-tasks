#include <stdio.h>

int main() {
    char name[50];
    int age;
    float marks1, marks2, average;

    // Accepting input from user
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter first mark: ");
    scanf("%f", &marks1);

    printf("Enter second mark: ");
    scanf("%f", &marks2);

    // Calculate average
    average = (marks1 + marks2) / 2;

    // Display results in well-formatted output
    printf("\n------ Student Details ------\n");
    printf("Name   : %s\n", name);
    printf("Age    : %d\n", age);
    printf("Mark 1 : %.2f\n", marks1);
    printf("Mark 2 : %.2f\n", marks2);
    printf("Average: %.2f\n", average);
    printf("-----------------------------\n");

    return 0;
}
