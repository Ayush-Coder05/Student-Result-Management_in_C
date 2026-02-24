#include <stdio.h>

void inputStudentDetails(char name[][50], int r_n[], int marks[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("\nEnter the name of student %d : ", i + 1);
        scanf("%s", name[i]); 
        printf("Enter the roll no. of student %d : ", i + 1);
        scanf("%d", &r_n[i]);
        printf("Enter the marks of student %d : ", i + 1);
        scanf("%d", &marks[i]);
    }
}

float calculateAverage(int marks[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += marks[i];
    }
    return (float)sum / size; 
}

void calculatePercentage(int marks[], int size, int maxMarks, float percentage[])
{
    for (int i = 0; i < size; i++)
    {
        percentage[i] = (marks[i] * 100.0) / maxMarks;
    }
}

void displayResults(char name[][50], int r_n[], int marks[], float percentage[], int size, float average)
{
    printf("\n------------------------------------------------------------\n");
    printf(" %-15s %-10s %-10s %-10s\n", "Name", "Roll No", "Marks", "Percentage");
    printf("------------------------------------------------------------\n");

    for (int i = 0; i < size; i++)
    {
        printf(" %-15s %-10d %-10d %-10.2f\n", name[i], r_n[i], marks[i], percentage[i]);
    }

    printf("------------------------------------------------------------\n");
    printf("Class Average Marks = %.2f\n", average);
    printf("------------------------------------------------------------\n");
}

int main()
{
    int n;
    printf("Enter the number of students in the class : ");
    scanf("%d", &n);

    char name[n][50];
    int r_n[n], marks[n];
    float percentage[n];

    inputStudentDetails(name, r_n, marks, n);

    float average = calculateAverage(marks, n);

    int maxMarks;
    printf("\nEnter maximum marks for the exam: ");
    scanf("%d", &maxMarks);

    calculatePercentage(marks, n, maxMarks, percentage);

    displayResults(name, r_n, marks, percentage, n, average);

    return 0;
}