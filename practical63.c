#include <stdio.h>

int main()
{
    int marks, grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if(marks >= 90)
        grade = 1;
    else if(marks >= 80)
        grade = 2;
    else if(marks >= 70)
        grade = 3;
    else if(marks >= 60)
        grade = 4;
    else if(marks >= 40)
        grade = 5;
    else
        grade = 6;

    switch(grade)
    {
        case 1:
            printf("Grade A - Excellent");
            break;

        case 2:
            printf("Grade B - Very Good");
            break;

        case 3:
            printf("Grade C - Good");
            break;

        case 4:
            printf("Grade D - Satisfactory");
            break;

        case 5:
            printf("Grade E - Pass");
            break;

        case 6:
            printf("Fail");
            break;
    }

    return 0;
}
