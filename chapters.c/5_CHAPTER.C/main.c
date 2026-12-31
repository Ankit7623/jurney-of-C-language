#include <stdio.h>
#include <math.h>
int greet(int, int);

int main()
{
  int num1, num2;
  printf("Enter values:");
  scanf("%d %d", &num1, &num2);
  printf("%d\n",greet(num1, num2));

  return 0;
}
int greet(int x, int y){
  return x*x;
}