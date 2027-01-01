#include <stdio.h>

int main()
{
    int i = 72;
    int k = 67;
    int *j = &i; // j is a pointer pointing to i
    printf("The address of i is %p\n", &i);
    printf("The address of i id %p\n", j);
    printf("The address of i is %p\n", &k);

    printf("The address of is %d", *(&i));
    return 0;
}