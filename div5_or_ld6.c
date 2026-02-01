#include <stdio.h>
void main()
{
    int num;
    printf("enter a number: ");
    scanf("%d", &num);
    if (num % 5 == 0 || num % 10 == 6)
    {
        printf("The number is divisible by 5 or the last digit is 6");
    }
    else
    {
        printf("The number is not divisible by 5 and the last digit is not 6");
    }
}