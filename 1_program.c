#include <stdio.h>
  int main ()
  {
   // int length = 7;
   // int breadth = 8;
      int length,breadth;
      
    printf(" enter length");
    scanf("%d", &length);

     printf(" enter breadth");
    scanf("%d", &breadth);

    int area = length * breadth;
     printf("area of regtangle is : %d", area);
    return 0;
  }