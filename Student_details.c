#include <stdio.h>

#define PI 3.14   // Defining a constant

int main() {
    // Declaring variables with meaningful names
    char studentName[20] = "Nivetha";
    int marks = 65;
    float average = 72.5;

    // Printing variables of different data types
    printf("Student Name: %s\n", studentName);
    printf("Marks: %d\n", marks);
    printf("Average: %.2f\n", average);
    printf("Constant PI value: %.2f\n", PI);

    // Using if to check marks greater than 50
    if (marks > 50) {
        printf("Result: Pass (marks are greater than 50)\n");
    } else {
        printf("Result: Fail (marks are 50 or below)\n");
    }

    return 0;  // Using return keyword
}
