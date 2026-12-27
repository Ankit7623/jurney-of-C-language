/*Q6.Write a program to find greatest of four numbers entered by the user.*/

#include <stdio.h>
int main()
{
    int a=4, b=2, c=116, d=32;
    if(a>b && a>c && a>d){
        printf("The greatest of all is %d\n", a);
    }
    else if(b>a && b>c && b>a){
        printf("The greatest of all is %d\n", b);
    }
    else if(c>a && c>b && c>d){
        printf("The greatest of all is %d\n", c);
    }
    else if(d>a && d>c && d>b){
        printf("The greatest of all is %d\n", d);

    }
    return 0;
}