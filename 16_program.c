#include <stdio.h>
int main()
{ // mon-1 , tues-2 , wen-3
    int day;
    printf("enter day (1-7) : ");
    scanf("%d", &day);

    switch (day)
    {
    case 1:
        printf("monday ");
        break;
    case 2:
        printf("tuesday ");
        break;
    case 3:
        printf("wednesday ");
        break;
    case 4:
        printf("thursday ");
        break;
    case 5:
        printf("friday ");
        break;
    case 6:
        printf("saturday ");
        break;
    case 7:
        printf("msunday ");
        break;
    default:
        printf("not a valid day!");
    }
    return 0;
}