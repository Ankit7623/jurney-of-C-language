#include <stdio.h>

int main()
{
    int age;

    printf("Enter your choice:");
    scanf("%d",&age);
    switch (age)
    {
    case 1:
        printf("car");
        break;
    case 2:
        printf("Bugati");
        break;
    case 3:
        printf("Maruti sujuki");
        break;
    case 4:
        printf("Jagvar");
        break;
    default:
       printf("Enter correct choice");
        break;
    }
    return 0;
}