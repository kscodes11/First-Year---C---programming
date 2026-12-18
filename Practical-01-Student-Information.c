#include <stdio.h>

int main()
{
    char name[50], branch[30];
    int roll_no, age;
    float percentage;

    printf("Enter Student Name: ");
    scanf("%s", name);

    printf("Enter Roll Number: ");
    scanf("%d", &roll_no);

    printf("Enter Branch: ");
    scanf("%s", branch);

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Percentage: ");
    scanf("%f", &percentage);

    printf("\n--- STUDENT INFORMATION ---\n");

    printf("Name       : %s\n", name);
    printf("Roll No    : %d\n", roll_no);
    printf("Branch     : %s\n", branch);
    printf("Age        : %d\n", age);
    printf("Percentage : %.2f%%\n", percentage);

    return 0;
}
