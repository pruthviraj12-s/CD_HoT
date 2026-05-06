#include<stdio.h>

struct Student
{
    int marks[5];
    int total;
    float average;
    char result;
};

int main()
{
    struct Student s;

    int i;

    s.total = 0;

    printf("Enter 5 subject marks:\n");

    for(i=0;i<5;i++)
    {
        scanf("%d",&s.marks[i]);

        s.total = s.total + s.marks[i];
    }

    s.average = s.total / 5.0;

    if(s.average >= 50)
    {
        s.result = 'P';
    }
    else
    {
        s.result = 'F';
    }

    printf("\n----- OUTPUT -----\n");

    printf("Total Marks = %d\n",s.total);

    printf("Average = %.2f\n",s.average);

    if(s.result == 'P')
    {
        printf("Result = PASS\n");
    }
    else
    {
        printf("Result = FAIL\n");
    }

    return 0;
}