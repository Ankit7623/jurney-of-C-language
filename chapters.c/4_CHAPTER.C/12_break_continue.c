#include<stdio.h>
int main()
{
    for(int i = 0; i < 15; i++){

        if(i==5){
            //break; // It will break the loop when i is 5
            continue; // skip this iteration when i is 5
        }
        printf("i is %d\n", i);
    }
    printf("For loop is ended\n");

    return 0;
}