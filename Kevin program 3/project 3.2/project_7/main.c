#include <stdio.h>
#include <stdlib.h>

int main()
{
   int a,b,mul;
   float div;

   printf("enter a:");
   scanf("%d",&a);

   printf("enter b:");
   scanf("%d",&b);

   mul =a*b;
   div =(float)a/b;

   printf("mul =%d\n",mul);
   printf("div =%.2f", div);
   return 0;
}
