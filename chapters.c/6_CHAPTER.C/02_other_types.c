#include <stdio.h>

int main()
{
    char i = 'A';
    char *j = &i; // j is a pointer pointing to i (j is character pointer)
    float k;
    printf("Enter a value:");
    scanf("%f",&k);
    float *k1 = &k;
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);
    printf("The address of i is %p\n", &k);

    printf("The address of is %d", *(&i));
    return 0;
}