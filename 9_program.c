#include <stdio.h>
// question simple interest
int main()
{
    int p, t, r, si, total;

    printf("enter principal : ");
    scanf("%d", &p);

    printf(" enter time :");
    scanf("%d", &t);

    printf("enter rate : ");
    scanf("%d", &r);

    si = p * t * r / 100;
    printf(" si is %d", si);

    printf(" renter principal");
    scanf("%d", &p);

    total = p + si;
    printf(" total is %d ", &total);
    return 0;
}