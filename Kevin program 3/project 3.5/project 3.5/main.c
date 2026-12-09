#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x=5;
    int y= x++ + ++x;
    printf("%d",y);
}
