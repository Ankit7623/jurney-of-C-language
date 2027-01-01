#include <stdio.h>

int sum(int, int);
int sum(int a, int b)
{
    a = 6; // Sum function cannot change x using a because copy of x is provided to sum in a
    return a + b;
}

int main()
{
    printf("The sum of 1 and 6 is %d", sum(1, 6));

    return 0;
}