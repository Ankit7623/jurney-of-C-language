#include <stdio.h>

int swap(int *, int *);

int main()
{

    int x = 4, y = 1;
    swap(&x,&y);
    printf("The value of a is %d and the value of b is %d",x,y);
    

    return 0;
}

int swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}