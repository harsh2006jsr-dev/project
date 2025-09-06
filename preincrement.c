#include <stdio.h>
int main() 
{
    int a = 5;
    printf("--- Post-increment (a++) Demonstration ---\n");
    printf("Initial value of a: %d\n", a);
    printf("The value of the expression a++ is: %d\n", a++);
    printf("The value of a after the increment is: %d\n", a);
    printf("\n--------------------\n\n");
    int b = 5;
    printf("--- Pre-increment (++b) Demonstration ---\n");
    printf("Initial value of b: %d\n", b);
    printf("The value of the expression ++b is: %d\n", ++b);

    printf("The value of b after the increment is: %d\n", b);

    return 0;
}