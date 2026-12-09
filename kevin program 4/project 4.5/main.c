#include <stdio.h>
#include <stdlib.h>

int main()
{
    float n1, n2, res;
    char op;
    printf("Enter an expression (: 5 + 3): ");
    scanf(" %f %c %f", &n1,&op,&n2);
    switch(op)
    {
    case '+':
        res = n1+n2;
        printf("Result= %.2f",res);
        break;
    case '-':
        res=n1-n2;
        printf("Result= %.2f",res);
        break;
    case '*':
        res=n1*n2;
        printf("Result= %.2f",res);
        break;
    case '/':
        if(n2!=0){
            res=n1/n2;

        }else{
            printf("Error!!! Division by zero");
            return 0;
        }
        printf("Result= %.2f",res);
        break;
    default:
        printf("Invalid operator");
    }
    return 0;
}
