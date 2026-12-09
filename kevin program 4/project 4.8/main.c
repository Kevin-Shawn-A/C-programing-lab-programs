#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n,i=1,sum=0;
    printf("Enter a positive integer: ");
    scanf("%d",&n);
    do
    {
        sum+=i;
        i++;
    }while(i<=n);
    printf("sum=%d",sum);

    return 0;
}
