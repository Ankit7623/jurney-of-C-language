#include <stdio.h>

int main() 
{ 
    int a, b;
    int c = a + b;
    printf("Enter vlue of a: ");
    scanf("%d", &a);
    printf("Enter vlue of b: ");
    scanf("%d", &b);
    c = a + b;
    printf("The value of a is %d and the value of b is %d\n", a, b);
    printf("The sum of a and b is: %d\n", c);
    // Modulus operator is used to get thr remainder
    printf("The remainder when a is divided by b is: %d\n", a%b);
    return 0;


}