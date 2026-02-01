#include <stdio.h>
void main()
{
    int num;
    printf("enter a number: ");
    scanf("%d", &num);
    if (num % 7 == 0)
    {
        printf("enter is divisible by 7");
    }
    else
    {
        printf("enter is not divisible by 7");
    }
}
