#include <stdio.h>
int main()
{ // if else statement
    int marks;
    printf("enter marks : ");
    scanf("%d", &marks);

    if (marks > 90)
    {
        printf(" grade A : ");
    }
    else if (marks >= 75 && marks <= 90)
    {
        printf("grade B :");
    }
    else if (marks >= 60 && marks <= 75)
    {
        printf("grade C : ");
    }
    else if (marks >= 33 && marks <= 59)
    {
        printf("grade D : ");
    }
    else
    {
        printf("fail");
    }

    return 0;
}