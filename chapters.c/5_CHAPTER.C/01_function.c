#include<stdio.h>
// Function prototype
int sum(int, int);

// Function definition
int sum(int x, int y){
    printf("The sum is %d\n",x+y);
    return x+y;
}
int main()
{
    int a = 1;
    int b = 2;
    int c = sum(a,b); // Function call

    int a1 = 12;
    int b1 = 23;
    int c1 = sum(a1,b1); // Function call

    int a2 = 2;
    int b2 = 27;
    int c2 = sum(a2,b2); // Function call


    return 0;
}