#include<stdio.h>
int main(){
    int i;
    printf("Enter the value i: ");
    scanf("%d",&i);

    printf("The value of i is %d\n",i); // 5

    i = i + 5; // 10
    printf("The value of i is %d\n",i); // 10
    
    printf("The value of i is %d\n",i++); // 10
    printf("The value of i is %d\n",i); // 11

    i +=2; // Same as i = i + 2
    printf("The value of i is %d\n",i); // 13


    // i++ printf i first and then increment i (Post increment Operator)
    // ++i increment i first and then printf i (Post increment Operator)
  
    return 0;
}