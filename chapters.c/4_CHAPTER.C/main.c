#include<stdio.h>
int main(){
    int name;
    printf("Entre your name:");
    scanf("%d",&name);
    do{
        printf("%d\n",name);
        name++;
    }while(name <= 50);
}