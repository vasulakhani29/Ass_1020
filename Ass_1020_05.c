#include <stdio.h>
int main() 
{
    float side, perimeter;

    printf("Enter the side of the square: ");
    scanf("%f", &side);

    perimeter = 4 * side;

    printf("Perimeter of the square = %f\n", perimeter);

    return 0;
}

