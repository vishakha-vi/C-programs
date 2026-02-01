#include <stdio.h>
void main()
{
    float radius, area;
    printf("enter radius of square: ");
    scanf("%f", &radius);
    area = radius * radius;
    printf("area of square %f", area);
}