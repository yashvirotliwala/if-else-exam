#include<stdio.h>
int main(){

    int score;
    char grade;

    printf("Enter the score : ");
    scanf("%d",&score);

    if (score >= 90)
    {
        grade = 'A';
    } else if (score >= 80)
    {
        grade = 'B';
    } else if (score >= 70)
    {
        grade = 'C';
    } else if (score >= 60)
    {
        grade = 'D';
    } else if (score >= 50)
    {
        grade = 'E';
    } else if (score >= 40)
    {
        grade = 'F';
    }
    printf("your grade is %c",grade);

    printf("\n");
    switch (grade)
    {
        case 'A':
            printf("Excellent work..");
            break;
        case 'B':
            printf("Well done..");
            break;
        case 'C':
            printf("Good job..");
            break;
        case 'D':
            printf("You passed , but you could do better..");
            break;
        case 'E':
            printf("You passed , but you could do better..");
            break;
        case 'F':
            printf("Sorry you failed..");
            break;
        default:
            break;

        // printf("\n");

        if (grade == 'A' || grade == 'B' || grade == 'C' || grade == 'D' || grade == 'E')
        {
            printf("Congratulations ! you're eligible  for the next level.");
        } else if (grade == 'F')
        {
            printf("Please try again next time.");
        } else{
            printf("Eligiblility can't determined. ");
        }
    }
    return 0;
}