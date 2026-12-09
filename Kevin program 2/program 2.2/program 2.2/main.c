#include <stdio.h>
#include <stdlib.h>

int main()
{
    int age;
    float height;
    char grade;

    printf("Enter age: ");
    scanf("%d",&age);

    printf("Enter height: ");
    scanf("%f",&height);

    printf("Enter Grade (A/B/C): ");
    scanf(" %c",&grade);

    printf("\n --- STUDENT DETAILS --- \n");
    printf("Age: %d\n",age);
    printf("Height: %.1f\n",height);
    printf("Grade: %c\n",grade);

    return 0;

}
