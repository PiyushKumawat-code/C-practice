#include <stdio.h>
int main()
{ // profit and loss
    int cost, selling, p, l;

    printf("enter cost price : ");
    scanf("%d", &cost);

    printf(" enter selling price : ");
    scanf("%d", &selling);
    p = selling - cost;
    l = cost - selling;
    if (p > 0)
    {
        printf("profit by %d", p);
    }
    if (l > 0)
    {
        printf("loss by %d", l);
    }
    if (p == 0)
    {
        printf("no profit no loss");
    }

    return 0;
}