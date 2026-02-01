#include <stdio.h>
void main()
{
    int num;
    printf("enter a number: ");
    scanf("%d", &num);
    if (num % 10 == 4)
    {
        printf("last digit is 4");
    }
    else
    {
        printf("last digit is not 4");
    }
}