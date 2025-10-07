#include <stdio.h>
int main() 
{
    float miles, km;

    printf("Enter distance in miles: ");
    scanf("%f", &miles);

    km = miles * 1.60934; 

    printf("%f miles = %f km\n", miles, km);

    return 0;
}

