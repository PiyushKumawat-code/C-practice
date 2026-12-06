#include <stdio.h>

int main()
{
    // formula of simple interest is = p*i*t/100
    float p, interest, time, si;

    printf("enter the principle ");
    scanf("%f", &p);

    printf("enter the interest");
    scanf("%f", &interest);

    printf("enter the time ");
    scanf("%f", &time);

    si = p * interest * time / 100;

    printf("total interest is %f", si);
    return 0;
}