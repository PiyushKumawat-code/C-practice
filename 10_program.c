#include <stdio.h>

int main()
{ // calculating total average

    int e, m, c, h, s, average;
    float total;

    printf(" enter english : ");
    scanf(" %d", &e);

    printf(" enter math : ");
    scanf(" %d", &m);

    printf("enter computer : ");
    scanf(" %d", &c);

    printf(" enter hindi : ");
    scanf("%d", &h);

    printf("enter science : ");
    scanf("%d", &s);
    total = e + m + c + h + s;

    printf(" total marks is %f", total);
    printf(" %f ", total / 5);

    return 0;
}