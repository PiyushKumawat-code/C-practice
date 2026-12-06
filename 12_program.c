#include <stdio.h>
int main()
{  // find the largest
    int a, b, c;

    printf("enter a : ");
    scanf("%d", &a);

    printf(" enter b : ");
    scanf("%d", &b);

    printf("enter c : ");
    scanf("%d", &c);

    if (a > b && a > c)
    {
        printf("a is largest : ");
    }
    else if (b > a && b > c)
    {
        printf("b is largest \n:");
    }

    else
        (c > a && c > b);
    {
        printf(" c is largest : ");
    }
    return 0;
}