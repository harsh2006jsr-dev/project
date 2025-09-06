#include <stdio.h>
int main() 
{
    int number, sum = 0, remainder;
    printf("Enter a four-digit integer: ");
    scanf("%d", &number);
    int original_number = number;
    while (number > 0) 
    {
        remainder = number % 10;
        sum = sum + remainder;
        number = number / 10;
    }
    printf("The sum of the digits of %d is: %d\n", original_number, sum);

    return 0; 
}