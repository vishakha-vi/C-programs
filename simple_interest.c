#include <stdio.h>
void main()
{
    float principle, rate, time, simple_interest;
    printf("enter principle amount: ");
    scanf("%f", &principle);
    printf("enter rate of interest: ");
    scanf("%f", &rate);
    printf("enter time: ");
    scanf("%f", &time);
    simple_interest = (principle * rate * time) / 100;
    printf("simple interest is %f", simple_interest);
}