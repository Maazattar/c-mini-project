#include <stdio.h>

struct Student
{
    char name[50];
    int marks[5];
    int total;
    float percentage;
    char grade;
};

void calculateResult(struct Student *s, int n)
{
    int i, j;

    for(i = 0; i < n; i++)
    {
        s[i].total = 0;

        for(j = 0; j < 5; j++)
        {
            s[i].total = s[i].total + s[i].marks[j];
        }

        s[i].percentage = s[i].total / 5.0;

        if(s[i].percentage >= 90)
            s[i].grade = 'A';
        else if(s[i].percentage >= 75)
            s[i].grade = 'B';
        else if(s[i].percentage >= 60)
            s[i].grade = 'C';
        else if(s[i].percentage >= 50)
            s[i].grade = 'D';
        else
            s[i].grade = 'F';
    }
}

int main()
{
    struct Student s[50];
    int n, i, j, highest = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter name of student %d: ", i + 1);
        scanf("%s", s[i].name);

        printf("Enter marks of 5 subjects: ");
        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
        }
    }

    calculateResult(s, n);

    for(i = 0; i < n; i++)
    {
        if(s[i].percentage > s[highest].percentage)
            highest = i;
    }

    printf("\n----- STUDENT RESULTS -----\n");

    for(i = 0; i < n; i++)
    {
        printf("\nName       : %s", s[i].name);
        printf("\nTotal      : %d", s[i].total);
        printf("\nPercentage : %.2f", s[i].percentage);
        printf("\nGrade      : %c\n", s[i].grade);
    }

    printf("\nHighest Percentage Student:");
    printf("\nName       : %s", s[highest].name);
    printf("\nPercentage : %.2f\n", s[highest].percentage);

    return 0; 
}