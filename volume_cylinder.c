#include <stdio.h>
void main()
{
    float radius, height, volume;
    printf("enter radius of cylinder: ");
    scanf("%f", &radius);
    printf("enter height of cylinder: ");
    scanf("%f", &height);
    volume = 3.14 * radius * radius * height;
    printf("volume of cylinder is %f", volume);
}