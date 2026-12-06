#include <stdio.h>
int main()
{ // find the gross salary by using if else condition
    float hra, bs, da, gs;

    printf("enter basic salary : ");
    scanf("%f", &bs);
    if (bs < 1500)
    {
        hra = bs * 10 / 100;
        da = bs * 90 / 100;
    }
    else
    {
        hra = 500;
        da = bs * 90 / 100;
    }
    gs = hra + bs + da;
    printf(" gross salary is %f : ", gs);

    return 0;
}